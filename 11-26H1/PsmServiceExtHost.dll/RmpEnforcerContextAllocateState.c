/*
 * XREFs of ?RmpEnforcerContextAllocateState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall RmpEnforcerContextAllocateState(struct ModernResourceEnforcer *a1, PTP_TIMER *a2)
{
  NTSTATUS v4; // r8d
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax

  v4 = TpAllocTimer(a2 + 16, RmpPowerBoostWatchdogCallback, a2, 0LL);
  if ( v4 >= 0 )
  {
    v4 = TpAllocTimer(a2 + 20, (PTP_TIMER_CALLBACK)RmpPowerBoostTimedBoostCallback, a2, 0LL);
    if ( v4 >= 0 )
    {
      v5 = TpAllocTimer(a2 + 24, (PTP_TIMER_CALLBACK)RmpQoSWatchdogCallback, a2 + 22, 0LL);
      v4 = 0;
      if ( v5 < 0 )
      {
        v4 = v5;
      }
      if ( v4 >= 0 )
      {
        v6 = TpAllocTimer(a2 + 6, RmpGpuMonitorTimerCallback, a2, 0LL);
        v4 = 0;
        if ( v6 < 0 )
        {
          v4 = v6;
        }
        if ( v4 >= 0 )
        {
          v7 = TpAllocWork(a2 + 27, (PTP_WORK_CALLBACK)RmpOfferLazyDecommitWorkerCallback, a2 + 27, 0LL);
          v4 = 0;
          if ( v7 < 0 )
          {
            v4 = v7;
          }
          if ( v4 >= 0 )
          {
            if ( a1 )
            {
              a2[5] = a1;
              (*(void (__fastcall **)(struct ModernResourceEnforcer *))(*(_QWORD *)a1 + 8LL))(a1);
            }
            return 0;
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
