#pragma once

#include <juce_graphics/juce_graphics.h>

// The dark palette the tracker view and the help overlay draw with - the same hex values as the
// Palette inside JivSequencerGridPanel.cpp / JivSequencerPanel.cpp (this project has no UiTheme).
namespace jivseq {

struct SeqPalette {
	juce::Colour panelBg { 0xff141416 };
	juce::Colour box { 0xff1d1d20 };
	juce::Colour boxBorder { 0xff34343a };
	juce::Colour label { 0xff6fa8dc };
	juce::Colour value { 0xff8ede4a };
	juce::Colour dim { 0xff787880 };
	juce::Colour seqActiveFill { 0xff6ab81f };
	juce::Colour seqActiveText { 0xff0a0a0c };
	juce::Colour seqInactiveFill { 0xff26262c };
	juce::Colour seqInactiveText { 0xffb8b8c0 };
	juce::Colour seqMetroDownbeat { 0xffd98a1f };
};

inline const SeqPalette &palette() {
	static const SeqPalette pal;
	return pal;
}

} // namespace jivseq
