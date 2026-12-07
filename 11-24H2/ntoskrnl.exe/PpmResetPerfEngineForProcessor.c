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

char __fastcall PpmResetPerfEngineForProcessor(__int64 a1, char a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  unsigned int k; // esi
  __int64 v9; // rcx
  int v10; // eax
  __int64 i; // rbx
  unsigned int j; // edi
  __int64 v13; // rcx
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 36) )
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
  v4 = a1 + 35248;
  v5 = *(_QWORD *)(a1 + 35248);
  v6 = *(_QWORD *)(a1 + 35256);
  if ( v5 && v6 )
  {
    if ( a2 )
    {
      if ( *(_QWORD *)(v5 + 416) )
      {
        RtlGetInterruptTimePrecise(&PerformanceCounter);
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v6 + 8));
      }
    }
    else if ( *(_QWORD *)(v5 + 368) )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v6 + 8));
    }
    if ( v4 == *(_QWORD *)(v5 + 16) )
    {
      for ( k = 0; k < *(_DWORD *)(v5 + 296); ++k )
      {
        v9 = *(_QWORD *)(v5 + 312) + 1192LL * k;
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
          else if ( *(_QWORD *)(v5 + 368) )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 8));
          }
        }
      }
    }
  }
  if ( a2 )
  {
    return PpmResetPerfTimes(v4);
  }
  else
  {
    return PpmHeteroHgsProcessorThreadFeedbackInit();
  }
}
