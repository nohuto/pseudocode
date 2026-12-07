/*
 * XREFs of ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 * Callers:
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     InitUserScreen
 *     NtUserDisplayConfigSetDeviceInfo
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ?CreateMonitor@@YAPEAUtagMONITOR@@XZ
 *     ?CreateMonitorDpiInfo@@YAPEAU_REFCOUNTED_DPI_INFORMATION@@XZ
 */

__int64 __fastcall PreAllocateForPrimaryMonitorChange(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rdi
  __int64 v6; // r8
  struct _REFCOUNTED_DPI_INFORMATION *MonitorDpiInfo; // rax

  v2 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !*(_QWORD *)(UserSessionState + 58696) )
  {
    *(_QWORD *)(UserSessionState + 58696) = CreateMonitor(v4, v3, v6);
  }
  MonitorDpiInfo = *(struct _REFCOUNTED_DPI_INFORMATION **)(UserSessionState + 58704);
  if ( !MonitorDpiInfo )
  {
    MonitorDpiInfo = CreateMonitorDpiInfo();
    *(_QWORD *)(UserSessionState + 58704) = MonitorDpiInfo;
  }
  if ( *(_QWORD *)(UserSessionState + 58696) && MonitorDpiInfo )
  {
    return 1;
  }
  return v2;
}
