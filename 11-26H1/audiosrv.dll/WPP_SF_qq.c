/*
 * XREFs of WPP_SF_qq
 * Callers:
 *     ??1CMonitor@@MEAA@XZ
 *     ?DestroyVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAXXZ
 *     ?FinishConstruction@CServerAudioSessionControl@@UEAAJK_NPEAVCAudioSession@@@Z
 *     ?Initialize@CaptureMonitor@CMonitorManager@@QEAAJPEAUICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@@Z
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 *     ?Initialize@CMonitorManager@@QEAAJK_KPEBK@Z
 *     ?MuteInputLineControls@CMonitor@@CAJPEAUIMMDevice@@0@Z
 *     ?OnCaptureMonitorTerminated@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?RemoveStream@CAudioSession@@QEAAJPEAVCAudioStream@@_N@Z
 *     ?SetVolumeAllStreams@CAudioSession@@IEAAXW4AudioVolumeChangeType@@_NMIPEAM_J@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return EtwTraceMessage(a1, 43LL, a3, a2, va, 8LL, va1, 8LL, 0LL);
}
