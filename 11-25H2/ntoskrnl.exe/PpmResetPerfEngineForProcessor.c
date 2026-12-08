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
  PBOOLEAN i; // rbx
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v13; // r8
  unsigned int j; // edi
  __int64 v15; // rcx
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1->Number )
  {
    for ( i = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
          i != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
          i = *(PBOOLEAN *)i )
    {
      if ( *((_DWORD *)i + 76) )
      {
        for ( j = 0; j < *((_DWORD *)i + 74); ++j )
        {
          v15 = *((_QWORD *)i + 39) + 1192LL * j;
          if ( a2 )
          {
            if ( *(_DWORD *)(v15 + 16) == 1 )
            {
              PpmResetPerfTimes(*(_QWORD *)v15);
            }
          }
          else if ( *((_QWORD *)i + 46) )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(v15 + 8));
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
        InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        LOBYTE(v13) = 1;
        guard_dispatch_icall_no_overrides(Constraint->PerfContext, InterruptTimePrecise, v13);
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
