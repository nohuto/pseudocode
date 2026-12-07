/*
 * XREFs of UserRemoteConnectedSessionUsingXddm
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     AcquireCriticalSectionAndCheckState
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     bSetDeviceSessionUsage
 *     DrvUpdateGraphicsDeviceList
 *     NtUserGetDisplayConfigBufferSizes
 * Callees:
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall UserRemoteConnectedSessionUsingXddm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx

  v6 = 0;
  if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(a1, a2, a3) )
  {
    return *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 56280) == 0;
  }
  return v6;
}
