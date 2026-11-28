/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180092A24
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18007D810 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_64630112@@@details@wil@.c)
 *     ?GetPossibleValues@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009DB70 (-GetPossibleValues@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJP.c)
 *     ?GetValue@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18009F5F0 (-GetValue@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIIn.c)
 *     ?SetValue@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800A2960 (-SetValue@LiveCaptionsTranscriptRecordingLengthSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRIN.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18007C4C0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRe.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18008DAE8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@d.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::GetCachedFeatureEnabledState(
    a1,
    v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::ReportUsage(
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
    v5 = _InterlockedCompareExchange64(
           &Feature_LiveCaptionsTranscriptRecordingLength__private_lastUsedTickCount,
           v4,
           v5);
  }
  while ( v6 != v5 );
  return v2;
}
