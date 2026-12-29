#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MenuLayer) {
	bool init() {
		if (!MenuLayer::init()) return false;

		auto size = CCDirector::get()->getWinSize();
		auto label = CCLabelBMFont::create("Welcome :D", "bigFont.fnt");
		label->setAnchorPoint({0.f, 1.f});
		label->setPosition({10.f, size.height - 10.f});
		label->setScale(0.5f);
		this->addChild(label);

		return true;
	}
};
