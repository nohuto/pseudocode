/*
 * XREFs of ?GetDpiForMonitorWrapper@DisplayMonitorInfoSyncComponent@@CAIPEAUHMONITOR__@@@Z @ 0x1802D0030
 * Callers:
 *     ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z @ 0x1802CFE68 (-GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA-AUDisplayMonitorInfoS.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802D06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlig_ea_1802D06A0.c)
 *     InitDPI @ 0x180387C60 (InitDPI.c)
 */

__int64 __fastcall DisplayMonitorInfoSyncComponent::GetDpiForMonitorWrapper(HMONITOR a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl);
  v5 = 0;
  v6 = 0;
  if ( (int)GetDpiForMonitor(a1, 0LL, &v5, &v6) >= 0 )
    return v5;
  InitDPI(v3, v2);
  return (unsigned int)dword_1804CC4B4;
}
