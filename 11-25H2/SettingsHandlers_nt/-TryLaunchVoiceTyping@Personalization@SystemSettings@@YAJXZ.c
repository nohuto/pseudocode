/*
 * XREFs of ?TryLaunchVoiceTyping@Personalization@SystemSettings@@YAJXZ @ 0x180206054
 * Callers:
 *     ?Invoke@TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801DD1B0 (-Invoke@TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@.c)
 *     ?Invoke@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E9C30 (-Invoke@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJP.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012CEF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4Repo.c)
 *     SystemSettings::Personalization::SendKeyboardShortcut_2_ @ 0x180205EDC (SystemSettings--Personalization--SendKeyboardShortcut_2_.c)
 */

signed int __fastcall SystemSettings::Personalization::TryLaunchVoiceTyping(SystemSettings::Personalization *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  v2 = 4718683;
  return SystemSettings::Personalization::SendKeyboardShortcut_2_((__int64)&v2);
}
