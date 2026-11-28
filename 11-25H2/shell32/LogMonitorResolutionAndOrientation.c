/*
 * XREFs of LogMonitorResolutionAndOrientation @ 0x18050CB4C
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$DesktopSpotlightLogMonitorResolutionAndOrientation@AEA_NKK@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAK1@Z @ 0x1805080CC (--$DesktopSpotlightLogMonitorResolutionAndOrientation@AEA_NKK@DesktopPersonalizationTelemetry@@S.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogMonitorResolutionSpecifications@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805126FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogMonitorResolut.c)
 */

char __fastcall LogMonitorResolutionAndOrientation(int a1)
{
  int v2; // edi
  unsigned int SystemMetrics; // esi
  unsigned int v4; // r14d
  unsigned int v5; // ecx
  unsigned int v6; // edx
  unsigned int v7; // eax
  HMONITOR v8; // rax
  int v9; // eax
  char v11[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h] BYREF
  int v13; // [rsp+30h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogMonitorResolutionSpecifications>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogMonitorResolutionSpecifications>::GetImpl'::`2'::impl);
  v2 = 0;
  v11[0] = 0;
  SystemMetrics = 0;
  v4 = 0;
  if ( a1 == 5 )
  {
    v11[0] = 1;
    SystemMetrics = GetSystemMetrics(78);
    v5 = GetSystemMetrics(79);
    v4 = v5;
    v6 = 2560;
    if ( SystemMetrics > v5 )
      v5 = SystemMetrics;
    v7 = 1920;
  }
  else
  {
    v12 = 0LL;
    v8 = MonitorFromPoint(0LL, 1u);
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(v8, &mi)
      || (SystemMetrics = mi.rcMonitor.right - mi.rcMonitor.left,
          v5 = mi.rcMonitor.right - mi.rcMonitor.left,
          v4 = mi.rcMonitor.bottom - mi.rcMonitor.top,
          mi.rcMonitor.right - mi.rcMonitor.left >= (unsigned int)(mi.rcMonitor.bottom - mi.rcMonitor.top)) )
    {
      v5 = v4;
    }
    v7 = 1200;
    v6 = 1600;
  }
  if ( v5 > v7 )
    v9 = (v6 < v5) + 1;
  else
    v9 = 0;
  LODWORD(v12) = v9;
  LOBYTE(v2) = SystemMetrics < v4;
  v13 = v2;
  return DesktopPersonalizationTelemetry::DesktopSpotlightLogMonitorResolutionAndOrientation<bool &,unsigned long,unsigned long>(
           v11,
           (int *)&v12,
           &v13);
}
