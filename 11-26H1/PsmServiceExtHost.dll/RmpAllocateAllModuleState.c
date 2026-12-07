/*
 * XREFs of ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?CreateResourceManager@ExecutionModel@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAVModernResourceEnforcer@@PEAPEAVResourceManager@1@@Z
 *     ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmpActivityHostAllocateModuleState@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpCpuSetManagerAllocateState@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpCpuSetManagerCreateClientContext@@YAJPEAU_RM_CPU_SET_MANAGER@@KPEAPEAU_RM_CPU_SET_CLIENT_CONTEXT@@@Z
 *     ?RmpEnforcerContextAllocateState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpMemoryMonitorAllocateState@@YAJPEAU_RM_MEMORY_MONITOR_DATA@@@Z
 */

__int64 __fastcall RmpAllocateAllModuleState(PTP_WORK *a1, struct _RM_SERVICE_GLOBALS *a2)
{
  unsigned int v4; // ebx
  int ModuleState; // r8d
  DWORD CurrentProcessId; // eax
  NTSTATUS State; // eax
  NTSTATUS v8; // eax
  struct ExecutionModel::ResourceManager **v9; // r9
  NTSTATUS v10; // eax
  DWORD cbSid; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  ModuleState = RmpActivityHostAllocateModuleState(a2);
  if ( ModuleState >= 0 )
  {
    ModuleState = RmpCpuSetManagerAllocateState(a2);
    if ( ModuleState >= 0 )
    {
      ModuleState = RmpEnforcerContextAllocateState((struct ModernResourceEnforcer *)a1, (PTP_TIMER *)a2);
      if ( ModuleState >= 0 )
      {
        CurrentProcessId = GetCurrentProcessId();
        ModuleState = RmpCpuSetManagerCreateClientContext(
                        (struct _RM_CPU_SET_MANAGER *)(*((_QWORD *)a2 + 276) + 792LL),
                        CurrentProcessId,
                        (struct _RM_CPU_SET_CLIENT_CONTEXT **)a2 + 281);
        if ( ModuleState >= 0 )
        {
          ModuleState = TpAllocWork(
                          (PTP_WORK *)a2 + 284,
                          (PTP_WORK_CALLBACK)RmpGameModePolicyWorker,
                          (char *)a2 + 2208,
                          0LL);
        }
        if ( ModuleState >= 0 )
        {
          State = RmpMemoryMonitorAllocateState((char *)a2 + 312);
          ModuleState = 0;
          if ( State < 0 )
          {
            ModuleState = State;
          }
          if ( ModuleState >= 0 )
          {
            ModuleState = HampManagerAllocateState((struct _RM_SERVICE_GLOBALS *)((char *)a2 + 2360));
            if ( ModuleState >= 0 )
            {
              v8 = TpAllocTimer((PTP_TIMER *)a2 + 84, (PTP_TIMER_CALLBACK)RmpTelemetryTimerCallback, a2, 0LL);
              ModuleState = 0;
              if ( v8 < 0 )
              {
                ModuleState = v8;
              }
              if ( ModuleState >= 0 )
              {
                cbSid = 68;
                if ( CreateWellKnownSid(WinNullSid, 0LL, (char *)a2 + 3468, &cbSid) )
                {
                  if ( !a1 )
                  {
                    goto LABEL_20;
                  }
                  v10 = TpAllocWork(
                          a1 + 33,
                          (PTP_WORK_CALLBACK)ModernResourceEnforcer::NotificationWorkCallback,
                          a1,
                          0LL);
                  ModuleState = 0;
                  if ( v10 < 0 )
                  {
                    ModuleState = v10;
                  }
                  if ( ModuleState >= 0 )
                  {
LABEL_20:
                    if ( (int)ExecutionModel::CreateResourceManager(
                                (IUnknownVtbl *)a2,
                                (struct IUnknown **)a1,
                                (struct _RM_SERVICE_GLOBALS *)((char *)a2 + 3544),
                                v9) < 0 )
                    {
                      return (unsigned int)-1073741823;
                    }
                    return v4;
                  }
                }
                else
                {
                  return (unsigned int)-1073741823;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)ModuleState;
}
