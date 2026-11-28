/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012CEF8
 * Callers:
 *     ??0CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@QEAA@XZ @ 0x180127F64 (--0CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??0CVoiceTypingWaitTimeSetting@Speech@SystemSettings@@QEAA@XZ @ 0x18012804C (--0CVoiceTypingWaitTimeSetting@Speech@SystemSettings@@QEAA@XZ.c)
 *     ??0VoiceTypingAdvancedOptionsSetting@Speech@SystemSettings@@QEAA@XZ @ 0x1801280C0 (--0VoiceTypingAdvancedOptionsSetting@Speech@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CVoiceTypingBooleanSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180129890 (-CreateInstance@CVoiceTypingBooleanSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel.c)
 *     ?CreateInstance@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801299A0 (-CreateInstance@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@Da.c)
 *     ?CreateInstance@CVoiceTypingShortcutSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180129AE0 (-CreateInstance@CVoiceTypingShortcutSetting@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataMode.c)
 *     ?Initialize@CVoiceTypingBooleanSetting@Speech@SystemSettings@@IEAAJPEBUSettingDBItem@DataModel@3@@Z @ 0x18012ABA8 (-Initialize@CVoiceTypingBooleanSetting@Speech@SystemSettings@@IEAAJPEBUSettingDBItem@DataModel@3.c)
 *     ?InitializeRegistryWatcher@CVoiceTypingBooleanSetting@Speech@SystemSettings@@AEAAJXZ @ 0x18012ABF0 (-InitializeRegistryWatcher@CVoiceTypingBooleanSetting@Speech@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeRegistryWatcher@CVoiceTypingShortcutSetting@Speech@SystemSettings@@AEAAJXZ @ 0x18012AD88 (-InitializeRegistryWatcher@CVoiceTypingShortcutSetting@Speech@SystemSettings@@AEAAJXZ.c)
 *     ?IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ @ 0x18012B3E0 (-IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ.c)
 *     ?IsLanguageSupported@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@CA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18012B47C (-IsLanguageSupported@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@CA_NV-$basic_strin.c)
 *     ?SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z @ 0x18012CAD0 (-SetValue@CVoiceTypingBooleanSetting@Speech@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z @ 0x18012CBF0 (-SetValue@CVoiceTypingShortcutSetting@Speech@SystemSettings@@UEAAJK@Z.c)
 *     ?evaluate@_tip_VoiceTypingLanguageModelAvailabilityTest@@QEAAXXZ @ 0x18012DFC4 (-evaluate@_tip_VoiceTypingLanguageModelAvailabilityTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_VoiceTypingSettingToggledTest@@QEAAXXZ @ 0x18012E0C4 (-evaluate@_tip_VoiceTypingSettingToggledTest@@QEAAXXZ.c)
 *     SystemSettings::Personalization::SendKeyboardShortcut_2_ @ 0x180205EDC (SystemSettings--Personalization--SendKeyboardShortcut_2_.c)
 *     ?TryLaunchVoiceTyping@Personalization@SystemSettings@@YAJXZ @ 0x180206054 (-TryLaunchVoiceTyping@Personalization@SystemSettings@@YAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180129F74 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@AEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012C534 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAAX_NW4ReportingKi.c)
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
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_CDVTM__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
