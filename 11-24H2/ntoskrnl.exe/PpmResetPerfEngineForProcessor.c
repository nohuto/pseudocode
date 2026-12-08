/*
 * XREFs of PpmResetPerfEngineForProcessor
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmHeteroHgsProcessorThreadFeedbackInit
 *     PpmResetPerfTimes
 *     RtlGetInterruptTimePrecise
 */

char __fastcall PpmResetPerfEngineForProcessor(struct _KPRCB *a1, char a2)
{
  _PROC_PERF_CHECK_CONTEXT *p_CheckContext; // rdi
  _PROC_PERF_DOMAIN *Domain; // rbx
  _PROC_PERF_CONSTRAINT *Constraint; // rsi
  unsigned int k; // esi
  __int64 v9; // rcx
  int v10; // eax
  __int64 i; // rbx
  unsigned int j; // edi
  __int64 v13; // rcx
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1->Number )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(i + 304) )
      {
        for ( j = 0; j < *(_DWORD *)(i + 296); ++j )
        {
          v13 = *(_QWORD *)(i + 312) + 1192LL * j;
          if ( a2 )
          {
            if ( *(_DWORD *)(v13 + 16) == 1 )
            {
              PpmResetPerfTimes(*(_QWORD *)v13);
            }
          }
          else if ( *(_QWORD *)(i + 368) )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(v13 + 8));
          }
        }
      }
    }
  }
  p_CheckContext = &a1->PowerState.CheckContext;
  Domain = a1->PowerState.CheckContext.Domain;
  Constraint = a1->PowerState.CheckContext.Constraint;
  if ( Domain && Constraint )
  {
    if ( a2 )
    {
      if ( Domain->PerfUpdateHwDebugData )
      {
        RtlGetInterruptTimePrecise(&PerformanceCounter);
        guard_dispatch_icall_no_overrides(Constraint->PerfContext);
      }
    }
    else if ( Domain->ReinitializeHandler )
    {
      guard_dispatch_icall_no_overrides(Constraint->PerfContext);
    }
    if ( p_CheckContext == Domain->Master )
    {
      for ( k = 0; k < Domain->ProcessorCount; ++k )
      {
        v9 = (__int64)&Domain->Processors[k];
        v10 = *(_DWORD *)(v9 + 16);
        if ( v10 )
        {
          if ( a2 )
          {
            if ( v10 == 1 )
            {
              PpmResetPerfTimes(*(_QWORD *)v9);
            }
          }
          else if ( Domain->ReinitializeHandler )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 8));
          }
        }
      }
    }
  }
  if ( a2 )
  {
    return PpmResetPerfTimes((__int64)p_CheckContext);
  }
  else
  {
    return PpmHeteroHgsProcessorThreadFeedbackInit();
  }
}
