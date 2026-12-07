/*
 * XREFs of ?GetDpiForMonitorWrapper@DisplayMonitorInfoSyncComponent@@CAIPEAUHMONITOR__@@@Z
 * Callers:
 *     ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     InitDPI
 */

__int64 __fastcall DisplayMonitorInfoSyncComponent::GetDpiForMonitorWrapper(__int64 a1)
{
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF
  int v4; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl);
  v3 = 0;
  v4 = 0;
  if ( (int)GetDpiForMonitor(a1, 0LL, (__int64)&v3, (__int64)&v4) >= 0 )
  {
    return v3;
  }
  InitDPI();
  return (unsigned int)dword_1804CC4B4;
}
