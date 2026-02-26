#pragma once
#include "UserCell.hpp"

#define DIALOUGE_SPRITE_ARRAY_SIZE 19

#define THE_TOWER 5001
#define THE_SEWERS 5002
#define THE_CELLAR 5003
#define THE_SECRET_HOLLOW 5004

#define THE_FOOLISH_TOWER 116926133
#define THE_DEEP_SEWERS 116926138
#define THE_LOST_CELLAR 116926140
#define THE_SNEAKY_HOLLOW 116926955

#define COLONS_ACCOUNT_ID_ON_BOOMLINGS 106255

// Manager.hpp structure by acaruso
// reused with explicit permission and strong encouragement

using namespace geode::prelude;

class Manager {

protected:
	static Manager* instance;
public:

	bool calledAlready = false;

	// cmon guys do i really need to explain this to you
	const std::map<int, int> robtopToColon = {
		{THE_TOWER, THE_FOOLISH_TOWER},
		{THE_SEWERS, THE_DEEP_SEWERS},
		{THE_CELLAR, THE_LOST_CELLAR},
		{THE_SECRET_HOLLOW, THE_SNEAKY_HOLLOW},
	};

	// this is a surprise tool that will be helpful later
	// sprite names for the DialogLayer::displayDialogObject hook
	const std::array<std::string, DIALOUGE_SPRITE_ARRAY_SIZE> listOfDialogSprites = {
		"dialogIcon_001.png"_spr, // THIS IS UNUSED. DO NOT CHANGE OR REMOVE THIS.
		"dialogIcon_001.png"_spr,
		"dialogIcon_003.png"_spr,
		"dialogIcon_006.png"_spr,
		"dialogIcon_001.png"_spr,
		"dialogIcon_005.png"_spr,
		"dialogIcon_005.png"_spr,
		"dialogIcon_008.png"_spr,
		"dialogIcon_003.png"_spr,
		"dialogIcon_001.png"_spr,
		"dialogIcon_001.png"_spr, // extra dialouge sprite for anyone who hasnt finished the tower yet
		"dialogIcon_005.png"_spr, // extra dialouge sprite for anyone who hasnt finished the tower yet
		"dialogIcon_003.png"_spr, // extra dialouge sprite for anyone who hasnt finished the tower yet
		"dialogIcon_001.png"_spr, // extra dialouge sprite for people who arent downloading the levels properly
		"dialogIcon_005.png"_spr, // extra dialouge sprite for people who arent downloading the levels properly
		"dialogIcon_003.png"_spr, // extra dialouge sprite for people who arent downloading the levels properly
		"dialogIcon_001.png"_spr, // extra dialouge sprite for missing audio assets
		"dialogIcon_005.png"_spr, // extra dialouge sprite for missing audio assets
		"dialogIcon_003.png"_spr, // extra dialouge sprite for missing audio assets
	};

	const std::unordered_map<int, std::string> tagToTranslation = {
		{11, "Complete this floor of The Tower, then RESTART THE GAME."},
		{14, "Make sure you're connected to RobTop's servers, then RESTART THE GAME."},
		{17, "Some songs/SFX may be missing. Try again in a minute or two."},
	};

	// for "special thanks" screen
	// easier to allocate memory for this info *once*
	// as opposed to each time the "special thanks" screen is opened
	const std::vector<UserData> users = {
		// username, iconID, color1, color2, glow, glowEnabled, userType, contributions, yt/github link
		{"16lord", 37, 12, 23, 12, true, UserType::Creator,
			{"Decoration and power room VFX in <ca>The Foolish Tower</c>", "Intro cutscene in <cf>The Lost Cellar</c>", "Pre-boss cutscene in <co>The Sneaky Hollow</c>"},
			"https://www.youtube.com/channel/UCNH3adnb8KAFM7W3tYqIwCA"
		},
		{"galofuf", 110, 21, 11, 40, true, UserType::Creator,
			{"Cutscenes and pipe VFX in <cg>The Deep Sewers</c>", "Decoration and boss design in <co>The Sneaky Hollow</c>"},
			"https://www.youtube.com/channel/UCJlphLDVsGgOXL04NBF6tDQ"
		},
		{"tricipital", 389, 10, 3, 42, true, UserType::Creator,
			{"Decoration and polish in <cg>The Deep Sewers</c>"},
			"https://www.youtube.com/channel/UCwnW5a5qbHmYkQsgtgE4u8w"
		},
		{"connot", 39, 41, 42, 3, true, UserType::Creator,
			{"Decoration and pre-chase cutscene in <co>The Sneaky Hollow</c>"},
			"https://www.youtube.com/channel/UC4J2Bvq7C2YU6LqpeyF2exA"
		},
		{"Subwoofer", 394, 16, 83, 48, true, UserType::Creator,
			{"Decoration and monster chase sequence in <co>The Sneaky Hollow</c>"},
			"https://www.youtube.com/@svbwoofer"
		},
		{"Mudstep", 30, 12, 3, 3, true, UserType::Musician,
			{"Custom boss theme in <co>The Sneaky Hollow</c> (ft. guitar by Elixterr)"},
			"https://www.youtube.com/@Mudstep"
		},
		{"acaruso", 12, 12, 17, 17, false, UserType::Modder,
			{"Help with downloading audio assets in the background"},
			"https://github.com/acaruso-xx"
		},
		{"dankmeme01", 1, 41, 16, 16, false, UserType::Modder,
			{"Help with safely downloading levels in the background"},
			"https://github.com/dankmeme01"
		},
		{"CJLink", 2, 12, 2, 15, true, UserType::Modder,
			{"Help with opening online levels from outside of LevelInfoLayer"},
			"https://github.com/CJL1nk"
		},
		{"Alphalaneous", 452, 97, 42, 72, true, UserType::Modder,
			{"Designed this \"Special thanks!\" list you're reading right now", "Putting up with an \"RTFM\"-worthy question"},
			"https://twitter.com/alphalaneous" // alpha insisted on twitter link
		},
		{"hiimjasmine00", 41, 98, 16, 12, true, UserType::Modder,
			{"Bug squasher", "Level string size detection", "Crossplatform Geode SDK bindings support"},
			"https://github.com/hiimjasmine00"
		},
		{"Prevter", 457, 41, 63, 12, true, UserType::Modder,
			{"Crossplatform Geode SDK bindings support"},
			"https://github.com/Prevter"
		},
		{"Capeling", 1, 0, 3, 3, false, UserType::Modder,
			{"Putting up with an \"RTFM\"-worthy question"},
			"https://github.com/Capeling"
		},
		{"OmgRod", 165, 104, 100, 100, false, UserType::Modder,
			{"For their (albeit late) efforts <ca>o7</c>"},
			"https://github.com/OmgRod"
		},
	};

	// for the deep sewers specifically
	bool useCanonSpawn = false;

	// determine if toggle should be added
	bool colonToggleUnlocked = false;
	// controls when this mod's behavior kicks in
	bool colonMode = false;

	// track completed levels during runtime to know when to show rattledash's final words
	// the correctCompletionOrder is to minimize cheating
	std::vector<int> completedLevels = {};
	const std::vector<int> correctCompletionOrder = {THE_FOOLISH_TOWER, THE_DEEP_SEWERS, THE_LOST_CELLAR, THE_SNEAKY_HOLLOW}; // colon wants free-roam
	const std::vector<int> originalRobtopIDs = {THE_TOWER, THE_SEWERS, THE_CELLAR, THE_SECRET_HOLLOW}; // utility vector

	// store timestamps between level ID 5003 (THE_CELLAR) bomb pickup at group 105
	// and pauselayer creation
	bool trackTime = false;
	bool lockedIn = false;
	std::time_t bombPickupTimestamp;
	std::time_t pauseLayerTimestamp;

	// integer for colon to highlight the correct door i think
	int doorToShow = -1;

	// control when to show alpha's "special thanks!" layer (while colonToggleUnlocked is false)
	bool completedAtLeastOnce = false;

	// check if someone has unlocked + completed all tower levels
	bool completedVanillaTowerFloorOne = false;
	// control if someone has already seen the "you havent unlocked and completed all tower levels yet" dialog
	bool shownHeadsUpDialog = false;

	// because user objects are not 100% accurate
	bool isFromColonsTower = false;

	// check if downloads were correct
	bool downloadsFailed = false;
	// only show the dialog once
	bool shownDownloadsFailed = false;

	// only show Cut for Time popup once
	bool shownCutForTime = false;

	static Manager* getSharedInstance() {
		if (!instance) {
			instance = new Manager();

			auto mod = Mod::get();
			instance->useCanonSpawn = mod->getSavedValue<bool>("useCanonSpawn", instance->useCanonSpawn);
			instance->colonToggleUnlocked = mod->getSavedValue<bool>("colonToggleUnlocked", instance->colonToggleUnlocked);
			instance->colonMode = mod->getSavedValue<bool>("colonMode", instance->colonMode);
			std::string completedStr = mod->getSavedValue<std::string>("completedLevels", "");
			if (!completedStr.empty()) {
				instance->completedLevels.clear();
				size_t start = 0;
				while (start < completedStr.size()) {
					size_t pos = completedStr.find(',', start);
					std::string token = (pos == std::string::npos) ? completedStr.substr(start) : completedStr.substr(start, pos - start);
					try {
						instance->completedLevels.push_back(std::stoi(token));
					} catch (...) {
					}
					if (pos == std::string::npos) break;
					start = pos + 1;
				}
			}
			instance->trackTime = mod->getSavedValue<bool>("trackTime", instance->trackTime);
			instance->lockedIn = mod->getSavedValue<bool>("lockedIn", instance->lockedIn);
			instance->bombPickupTimestamp = mod->getSavedValue<std::time_t>("bombPickupTimestamp", instance->bombPickupTimestamp);
			instance->pauseLayerTimestamp = mod->getSavedValue<std::time_t>("pauseLayerTimestamp", instance->pauseLayerTimestamp);
			instance->doorToShow = mod->getSavedValue<int>("doorToShow", instance->doorToShow);
			instance->completedAtLeastOnce = mod->getSavedValue<bool>("completedAtLeastOnce", instance->completedAtLeastOnce);
			instance->completedVanillaTowerFloorOne = mod->getSavedValue<bool>("completedVanillaTowerFloorOne", instance->completedVanillaTowerFloorOne);
			instance->shownHeadsUpDialog = mod->getSavedValue<bool>("shownHeadsUpDialog", instance->shownHeadsUpDialog);
			instance->isFromColonsTower = mod->getSavedValue<bool>("isFromColonsTower", instance->isFromColonsTower);
			instance->downloadsFailed = mod->getSavedValue<bool>("downloadsFailed", instance->downloadsFailed);
			instance->shownDownloadsFailed = mod->getSavedValue<bool>("shownDownloadsFailed", instance->shownDownloadsFailed);
			instance->shownCutForTime = mod->getSavedValue<bool>("shownCutForTime", instance->shownCutForTime);
		}
		return instance;
	}

	void saveStatus() {
		if (!instance) return;

		auto mod = Mod::get();
		// persist each field separately so that we can change the structure of
		// Manager without breaking saved data.  See getSharedInstance() above.
		mod->setSavedValue<bool>("useCanonSpawn", useCanonSpawn);
		mod->setSavedValue<bool>("colonToggleUnlocked", colonToggleUnlocked);
		mod->setSavedValue<bool>("colonMode", colonMode);
		// serialize completedLevels to a comma-separated string
		std::string completedStr;
		for (size_t i = 0; i < completedLevels.size(); ++i) {
			if (i) completedStr.push_back(',');
			completedStr += std::to_string(completedLevels[i]);
		}
		mod->setSavedValue<std::string>("completedLevels", completedStr);
		mod->setSavedValue<bool>("trackTime", trackTime);
		mod->setSavedValue<bool>("lockedIn", lockedIn);
		mod->setSavedValue<std::time_t>("bombPickupTimestamp", bombPickupTimestamp);
		mod->setSavedValue<std::time_t>("pauseLayerTimestamp", pauseLayerTimestamp);
		mod->setSavedValue<int>("doorToShow", doorToShow);
		mod->setSavedValue<bool>("completedAtLeastOnce", completedAtLeastOnce);
		mod->setSavedValue<bool>("completedVanillaTowerFloorOne", completedVanillaTowerFloorOne);
		mod->setSavedValue<bool>("shownHeadsUpDialog", shownHeadsUpDialog);
		mod->setSavedValue<bool>("isFromColonsTower", isFromColonsTower);
		mod->setSavedValue<bool>("downloadsFailed", downloadsFailed);
		mod->setSavedValue<bool>("shownDownloadsFailed", shownDownloadsFailed);
		mod->setSavedValue<bool>("shownCutForTime", shownCutForTime);
	}
};