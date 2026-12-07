/*
 * XREFs of ?TryLaunchVoiceTyping@Personalization@SystemSettings@@YAJXZ
 * Callers:
 *     ?Invoke@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     SystemSettings::Personalization::SendKeyboardShortcut_2_
 */

signed int __fastcall SystemSettings::Personalization::TryLaunchVoiceTyping(SystemSettings::Personalization *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  v2 = 4718683;
  return SystemSettings::Personalization::SendKeyboardShortcut_2_((__int64)&v2);
}
