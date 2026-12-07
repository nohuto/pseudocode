/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?Initialize@CProjectionBorderVisualShim@@MEAAJXZ
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?SetBorderType@CProjectionBorderVisualShim@@QEAAXW4ProjectionBorderType@@@Z
 *     ?SetCornerStyle@CWindowList@@UEAAJPEAUIDwmWindow@@W4CORNER_STYLE@@@Z
 *     ?SetDpiScale@CProjectionBorderVisualShim@@QEAAXM@Z
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 *     ?Show@CProjectionBorderVisualShim@@QEAAX_N@Z
 *     ?UpdateMarginsAndStyle@CTopLevelWindow@@AEAAJ_N00PEA_N11@Z
 *     ?UpdateRect@CProjectionBorderVisualShim@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateStyle@CProjectionBorderVisualShim@@QEAAXXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetCachedFeatureEnabledState(a1, v8);
  v2 = v8[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::ReportUsage(a1, v8[0] & 1, 3u, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_Capture_RedCaptureBorder__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
