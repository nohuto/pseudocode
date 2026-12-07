/*
 * XREFs of WPP_SF_dd
 * Callers:
 *     ?DisconnectSessionsForTsSession@CAudioSessionManager@@QEAAJKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@@Z
 *     ?DoReacquireResourceGroup@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 *     ?GetChannelsPeakValues@CAudioSession@@UEAAJIPEAM@Z
 *     ?GetVolumeStepInfo@CVolumeControlBase@@UEAAJPEAI0@Z
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 *     ?Invoke@CAudioSessionManagerNotification@@UEAAJVCAudioSessionNotificationProcess@@@Z
 *     ?IsProcessAllowed@@YAHKPEBG@Z
 *     ?OnPowerStateChanged@CMonitor@@IEAAXE@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, va, 4LL, 0LL);
}
