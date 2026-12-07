/*
 * XREFs of HalpTscSynchronizationWorker
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     __security_check_cookie
 *     HalpDisableInterrupts
 *     HalpTscAdvSynchLeader
 *     HalpTscAdvSynchTarget
 *     HalpTscCompatibilitySynchronization
 *     memset_0
 */

void __fastcall HalpTscSynchronizationWorker(ULONG_PTR Argument)
{
  __int64 *v1; // rbp
  volatile signed __int32 *v2; // rdx
  bool v3; // bl
  _QWORD v4[8]; // [rsp+60h] [rbp+0h] BYREF

  v1 = (__int64 *)((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFC0uLL);
  *(_QWORD *)((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFC0uLL) = Argument;
  memset_0((void *)(((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFC0uLL) + 64), 0, 0xC0uLL);
  if ( *(_DWORD *)(*(_QWORD *)((unsigned __int64)v4 & 0xFFFFFFFFFFFFFFC0uLL) + 40LL) >= 2u )
  {
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      *(_QWORD *)(((unsigned __int64)KeGetCurrentPrcb()->Number << 7) + TscRequest + 16) = v1 + 16;
      v3 = HalpDisableInterrupts();
      if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) != 1 )
      {
        do
        {
          _mm_pause();
        }
        while ( *v2 );
      }
      if ( KeGetCurrentPrcb()->Number == HalpTscRequestedLeadProcessor )
      {
        HalpTscAdvSynchLeader((__int64)v2);
      }
      else
      {
        HalpTscAdvSynchTarget();
      }
      if ( v3 )
      {
        _enable();
      }
    }
    else
    {
      HalpTscCompatibilitySynchronization(*v1);
    }
  }
}
