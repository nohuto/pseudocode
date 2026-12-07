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
  PBOOLEAN i; // rbx
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v13; // r8
  unsigned int j; // edi
  __int64 v15; // rcx
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 36) )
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
  v4 = a1 + 35248;
  v5 = *(_QWORD *)(a1 + 35248);
  v6 = *(_QWORD *)(a1 + 35256);
  if ( v5 && v6 )
  {
    if ( a2 )
    {
      if ( *(_QWORD *)(v5 + 416) )
      {
        InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        LOBYTE(v13) = 1;
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v6 + 8), InterruptTimePrecise, v13);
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
