/*
 * XREFs of ?GetMonitorDeviceId@DisplayMonitorInfoSyncComponent@@CA?AUhstring@winrt@@PEBG@Z
 * Callers:
 *     ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

winrt::hstring *__fastcall DisplayMonitorInfoSyncComponent::GetMonitorDeviceId(winrt::hstring *a1, const WCHAR *a2)
{
  WCHAR *DeviceID; // rbx
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+30h] [rbp-378h] BYREF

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
      {
        DeviceID = DisplayDevice.DeviceKey;
      }
    }
  }
  winrt::hstring::hstring(a1, DeviceID);
  return a1;
}
