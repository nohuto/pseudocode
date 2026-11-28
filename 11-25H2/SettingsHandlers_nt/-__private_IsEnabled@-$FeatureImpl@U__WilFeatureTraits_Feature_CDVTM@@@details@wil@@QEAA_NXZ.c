/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NXZ @ 0x18012CF5C
 * Callers:
 *     ?SetValue@CVoiceTypingWaitTimeSetting@Speech@SystemSettings@@MEAAJK@Z @ 0x18012CCF0 (-SetValue@CVoiceTypingWaitTimeSetting@Speech@SystemSettings@@MEAAJK@Z.c)
 *     ?Invoke@TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801DD1B0 (-Invoke@TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@.c)
 *     ?Invoke@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E9C30 (-Invoke@TextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@MEAAJP.c)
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
    3u,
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
