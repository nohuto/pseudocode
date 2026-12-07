/*
 * XREFs of ?RmpStartAllModules@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?HampManagerStart@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpRpExtStart@@YAJPEAU_RM_RESOURCE_POLICY_CONTEXT@@@Z
 *     ?RmpSystemNotificationContextStart@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpTelemetrySetTimer@@YAXPEAU_RM_SERVICE_GLOBALS@@KK@Z
 */

__int64 __fastcall RmpStartAllModules(char *CallbackContext)
{
  char *v1; // rbx
  HANDLE Thread; // rax
  NTSTATUS v4; // ebx
  int v5; // ebx
  DWORD TickCount; // eax

  v1 = CallbackContext + 312;
  Thread = CreateThread(0LL, 0LL, RmpMemoryMonitorWorker, CallbackContext + 312, 0, 0LL);
  *((_QWORD *)v1 + 7) = Thread;
  if ( Thread )
  {
    *((_DWORD *)v1 + 48) &= ~2u;
    *((_DWORD *)v1 + 48) |= 1u;
    RmpAcquireGlobalLock();
    v4 = RtlSubscribeWnfStateChangeNotification(
           (PWNF_USER_SUBSCRIPTION *)CallbackContext + 272,
           WNF_AUDC_CPUSET_ID_SYSTEM,
           0,
           (PWNF_USER_CALLBACK)RmpCpuSetManagerAudioCpuWnfCallback,
           CallbackContext + 792,
           0LL,
           0,
           0);
    RmpReleaseGlobalLock();
    if ( v4 >= 0 )
    {
      v4 = RmpSystemNotificationContextStart(CallbackContext);
      if ( v4 >= 0 )
      {
        RmpAcquireGlobalLock();
        v5 = (*((_DWORD *)CallbackContext + 192) & 1) != 0 ? 0x2932E0 : 0;
        *((_DWORD *)CallbackContext + 170) = GetTickCount();
        TickCount = GetTickCount();
        RmpTelemetrySetTimer((struct _RM_SERVICE_GLOBALS *)CallbackContext, v5 + 900000, TickCount);
        RmpReleaseGlobalLock();
        v4 = RmpRpExtStart((struct _RM_RESOURCE_POLICY_CONTEXT *)(CallbackContext + 776));
        if ( v4 >= 0 )
        {
          v4 = HampManagerStart((struct _HOST_ACTIVITY_MANAGER *)(CallbackContext + 2360));
          if ( v4 >= 0 )
          {
            return 0;
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v4;
}
