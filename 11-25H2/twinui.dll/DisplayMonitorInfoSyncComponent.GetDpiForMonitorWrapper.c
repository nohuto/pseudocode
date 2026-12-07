/*
 * XREFs of ?GetDpiForMonitorWrapper@DisplayMonitorInfoSyncComponent@@CAIPEAUHMONITOR__@@@Z
 * Callers:
 *     ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 * Callees:
 *     InitDPI
 */

__int64 __fastcall DisplayMonitorInfoSyncComponent::GetDpiForMonitorWrapper(__int64 a1)
{
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (int)GetDpiForMonitor(a1, 0LL, (__int64)&v2, (__int64)&v3) >= 0 )
  {
    return v2;
  }
  InitDPI();
  return (unsigned int)dword_1804CD4C0;
}
