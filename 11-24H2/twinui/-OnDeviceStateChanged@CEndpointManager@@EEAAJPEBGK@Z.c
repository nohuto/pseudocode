/*
 * XREFs of ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x180371AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180371728 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x180371814 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?MarkMonitorRemoved@CEndpointManager@@AEAAXPEAVCEndpointMonitor@@@Z @ 0x1803718F0 (-MarkMonitorRemoved@CEndpointManager@@AEAAXPEAVCEndpointMonitor@@@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceStateChanged(HWND *this, const unsigned __int16 *a2, int a3)
{
  int DeviceMonitor; // ebx
  CEndpointManager *v4; // rcx
  struct CEndpointMonitor *v6; // [rsp+48h] [rbp+20h] BYREF

  if ( a3 == 1 )
  {
    return (unsigned int)CEndpointManager::CreateNewDeviceMonitor(this, a2);
  }
  else if ( ((a3 - 2) & 0xFFFFFFF9) != 0 || a3 == 6 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v6 = 0LL;
    DeviceMonitor = CEndpointManager::FindDeviceMonitor((CEndpointManager *)this, a2, &v6);
    if ( DeviceMonitor >= 0 )
      CEndpointManager::MarkMonitorRemoved(v4, v6);
  }
  return (unsigned int)DeviceMonitor;
}
