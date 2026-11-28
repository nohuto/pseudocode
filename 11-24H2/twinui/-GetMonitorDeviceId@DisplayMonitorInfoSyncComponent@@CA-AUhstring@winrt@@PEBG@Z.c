/*
 * XREFs of ?GetMonitorDeviceId@DisplayMonitorInfoSyncComponent@@CA?AUhstring@winrt@@PEBG@Z @ 0x1802D008C
 * Callers:
 *     ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z @ 0x1802CFE68 (-GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA-AUDisplayMonitorInfoS.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18020418C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802D06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlig_ea_1802D06A0.c)
 */

winrt::hstring *__fastcall DisplayMonitorInfoSyncComponent::GetMonitorDeviceId(winrt::hstring *a1, const WCHAR *a2)
{
  WCHAR *DeviceID; // rbx
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+30h] [rbp-378h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl);
  DisplayDevice.cb = 840;
  DeviceID = (WCHAR *)&pszDefault;
  memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
  if ( EnumDisplayDevicesW(a2, 0, &DisplayDevice, 1u) && (DisplayDevice.StateFlags & 2) != 0 )
  {
    if ( DisplayDevice.DeviceID[0] )
    {
      DeviceID = DisplayDevice.DeviceID;
    }
    else if ( EnumDisplayDevicesW(a2, 0, &DisplayDevice, 0) )
    {
      DeviceID = DisplayDevice.DeviceID;
      if ( !DisplayDevice.DeviceID[0] )
        DeviceID = DisplayDevice.DeviceKey;
    }
  }
  winrt::hstring::hstring(a1, (const unsigned __int16 *)DeviceID);
  return a1;
}
