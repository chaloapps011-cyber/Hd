
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(HD7MenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto menu = CCMenu::create();
        menu->setPosition({ 0, 0 });

        auto label = CCLabelBMFont::create(
            "HD7 MEGAMOD",
            "bigFont.fnt"
        );

        auto button = CCMenuItemLabel::create(
            label,
            this,
            menu_selector(HD7MenuLayer::onHD7Menu)
        );

        button->setScale(0.55f);
        button->setPosition({
            CCDirector::sharedDirector()->getWinSize().width / 2,
            35.0f
        });

        menu->addChild(button);
        this->addChild(menu);

        return true;
    }

    void onHD7Menu(CCObject*) {
        FLAlertLayer::create(
            "HD7 MegaMod",
            "HD7 MegaMod carregado!",
            "OK"
        )->show();
    }
};
