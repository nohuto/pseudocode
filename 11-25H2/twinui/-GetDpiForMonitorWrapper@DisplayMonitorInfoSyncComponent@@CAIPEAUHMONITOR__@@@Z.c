/*
 * XREFs of ?GetDpiForMonitorWrapper@DisplayMonitorInfoSyncComponent@@CAIPEAUHMONITOR__@@@Z @ 0x1802CEEB8
 * Callers:
 *     ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z @ 0x1802CECE4 (-GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA-AUDisplayMonitorInfoS.c)
 * Callees:
 *     InitDPI @ 0x180386F40 (InitDPI.c)
 */

__int64 __fastcall DisplayMonitorInfoSyncComponent::GetDpiForMonitorWrapper(HMONITOR a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (int)GetDpiForMonitor(a1, 0LL, &v4, &v5) >= 0 )
    return v4;
  InitDPI(v2, v1);
  return (unsigned int)dword_1804CD4C0;
}
