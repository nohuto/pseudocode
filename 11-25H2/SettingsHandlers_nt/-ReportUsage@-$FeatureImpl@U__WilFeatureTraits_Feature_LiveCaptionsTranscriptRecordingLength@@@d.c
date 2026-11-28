/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18008DAE8
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180092A24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLe.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@QEAA_NXZ @ 0x1800A4B78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscri_ea_1800A4B78.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001ED20 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18007C4C0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsTranscriptRe.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  __int64 v8; // [rsp+30h] [rbp-28h]
  _QWORD v9[3]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int16 v11; // [rsp+64h] [rbp+Ch]
  __int64 v12; // [rsp+78h] [rbp+20h]

  v12 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_LiveCaptionsTranscriptRecordingLength__descriptor;
  if ( (*(_DWORD *)Feature_LiveCaptionsTranscriptRecordingLength__descriptor & 4) == 0 )
  {
    v12 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsTranscriptRecordingLength>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             v9);
    v7 = v12;
  }
  LODWORD(v8) = v5;
  v10 = 0;
  v11 = 1;
  wil::details::ReportUsageToService(a1 + 2, 0x3DA2D5Cu, (v7 >> 10) & 1, (v7 >> 11) & 1, (__int64)&v10, v6, v8);
}
