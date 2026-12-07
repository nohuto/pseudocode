/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ??0CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@QEAA@XZ
 *     ??0CVoiceTypingWaitTimeSetting@Speech@SystemSettings@@QEAA@XZ
 *     ??0VoiceTypingAdvancedOptionsSetting@Speech@SystemSettings@@QEAA@XZ
 *     ?CreateInstance@CVoiceTypingBooleanSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 *     ?CreateInstance@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 *     ?CreateInstance@CVoiceTypingShortcutSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 *     ?evaluate@_tip_VoiceTypingLanguageModelAvailabilityTest@@QEAAXXZ
 *     ?evaluate@_tip_VoiceTypingSettingToggledTest@@QEAAXXZ
 *     ?Initialize@CVoiceTypingBooleanSetting@Speech@SystemSettings@@IEAAJPEBUSettingDBItem@DataModel@3@@Z
 *     ?InitializeRegistryWatcher@CVoiceTypingBooleanSetting@Speech@SystemSettings@@AEAAJXZ
 *     ?InitializeRegistryWatcher@CVoiceTypingShortcutSetting@Speech@SystemSettings@@AEAAJXZ
 *     ?IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ
 *     ?IsLanguageSupported@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@CA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z
 *     ?SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z
 *     ?TryLaunchVoiceTyping@Personalization@SystemSettings@@YAJXZ
 *     SystemSettings::Personalization::SendKeyboardShortcut_2_
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8[0] & 1,
    0,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_CDVTM__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
