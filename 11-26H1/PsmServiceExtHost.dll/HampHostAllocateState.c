/*
 * XREFs of ?HampHostAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 * Callers:
 *     ?RmpActivityHostAllocateAndInitialize@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampHostIdStoreReferenceId@@YAPEAU_HAM_HOSTID_ENTRY@@PEAU_HAM_HOSTID_STORE@@PEAU_RM_PSM_KEY@@PEAT_RM_SID@@K_K@Z
 *     ?HampSystemQueryHostJobHandle@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAPEAX@Z
 *     ?HampWakeContextFindOrCreate@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@_KPEAXPEAPEAU_CEM_RC_OBJECT@@@Z
 *     ?RmHamHostGetJobType@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpSystemResourceTimerCreate@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@P6AXPEAX1@ZPEAPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall HampHostAllocateState(struct _HOST_ACTIVITY_MANAGER *a1, struct _RM_HAM_ACTIVITY_HOST *a2, char a3)
{
  HANDLE v3; // rsi
  unsigned __int64 v4; // r14
  struct _HAM_HOSTID_ENTRY *v7; // rax
  int HostJobHandle; // ebx
  struct _RM_HAM_ACTIVITY_HOST *v9; // rcx
  int v10; // eax
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = (unsigned __int64)a2 - 56;
  Handle = 0LL;
  if ( (a3 & 1) != 0
    || (v7 = HampHostIdStoreReferenceId(
               (_RTL_SRWLOCK *)a1 + 99,
               (struct _RM_HAM_ACTIVITY_HOST *)((char *)a2 + 24),
               (union _RM_SID *)((v4 & -(__int64)(a2 != 0LL)) + 544),
               (void *)*(unsigned int *)((v4 & -(__int64)(a2 != 0LL)) + 0x264),
               *(_QWORD *)((v4 & -(__int64)(a2 != 0LL)) + 0x20)),
        (*((_QWORD *)a2 + 73) = v7) != 0LL) )
  {
    HostJobHandle = HampSystemQueryHostJobHandle(a2, (void **)a2 + 72);
    if ( HostJobHandle >= 0 )
    {
      HostJobHandle = TpAllocWork((PTP_WORK *)a2 + 80, RmHamHostStateWorker, (PVOID)(v4 & -(__int64)(a2 != 0LL)), 0LL);
      if ( HostJobHandle >= 0 )
      {
        HostJobHandle = TpAllocWork((PTP_WORK *)a2 + 79, (PTP_WORK_CALLBACK)HampHostTerminateWorker, a2, 0LL);
        if ( HostJobHandle >= 0 )
        {
          if ( *((_BYTE *)a2 + 592) != 1
            || (HostJobHandle = TpAllocWork((PTP_WORK *)a2 + 81, HampHostPlmServiceDesktopBridgeHost, a2, 0LL),
                HostJobHandle >= 0) )
          {
            HostJobHandle = RmpSystemResourceTimerCreate(a2, HampHostQuiesceTimerCallback, (void **)a2 + 100);
            if ( HostJobHandle >= 0 )
            {
              HostJobHandle = RmpSystemResourceTimerCreate(
                                a2,
                                HampHostDelayedEnforcementTimerCallback,
                                (void **)a2 + 125);
              if ( HostJobHandle >= 0 )
              {
                if ( (unsigned int)RmHamHostGetJobType(a2) != 2
                  || (v10 = HampSystemQueryHostJobHandle(v9, &Handle), v3 = Handle, HostJobHandle = v10, v10 >= 0)
                  && (HostJobHandle = HampWakeContextFindOrCreate(
                                        (struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 680),
                                        *(_QWORD *)((v4 & -(__int64)(a2 != 0LL)) + 0x20),
                                        Handle,
                                        (struct _CEM_RC_OBJECT **)a2 + 132),
                      HostJobHandle >= 0) )
                {
                  HostJobHandle = 0;
                }
                if ( v3 )
                {
                  NtClose(v3);
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
    return (unsigned int)-1058275322;
  }
  return (unsigned int)HostJobHandle;
}
