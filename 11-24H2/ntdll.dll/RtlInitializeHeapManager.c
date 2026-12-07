/*
 * XREFs of RtlInitializeHeapManager
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlGetSuiteMask
 *     RtlHpGlobalsInitialize
 *     RtlHpInitializeHeapManager
 *     RtlInitializeCriticalSectionEx
 *     RtlpGetModifiedProcessCookie
 *     RtlpHpInitializePerfPolicies
 *     RtlpHpOptIntoSegmentHeap
 *     RtlpHpQueryGCTimerInterval
 *     RtlpInitializeLowFragHeapManager
 *     SbSelectProcedure
 */

NTSTATUS __fastcall RtlInitializeHeapManager(UNICODE_STRING *a1)
{
  struct _PEB *v2; // rbx
  void (*v3)(void); // rax
  unsigned int GCTimerInterval; // eax
  unsigned __int64 v5; // rax
  signed __int64 v6; // rdx
  unsigned __int64 v7; // rtt
  int v9; // [rsp+38h] [rbp+10h] BYREF

  RtlHpGlobalsInitialize();
  v2 = NtCurrentPeb();
  v9 = 0;
  if ( (unsigned int)RtlpHpOptIntoSegmentHeap(&a1->Length, (unsigned int *)&v9) )
  {
    RtlpHpHeapFeatures |= 1u;
    v3 = (void (*)(void))qword_1801D36D0;
    if ( qword_1801D36D0
      || (v3 = (void (*)(void))SbSelectProcedure(2880154539LL, 0, (__int64)"kLsE", 1u),
          (qword_1801D36D0 = (__int64)v3) != 0) )
    {
      v3();
    }
  }
  RtlpHpInitializePerfPolicies(v9);
  GCTimerInterval = RtlpHpQueryGCTimerInterval(a1);
  Timer = 0LL;
  qword_1801D3300 = 0LL;
  DueTime.QuadPart = -10000LL * GCTimerInterval;
  RtlpDisableBreakOnFailureCookie = RtlpGetModifiedProcessCookie();
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x100000) != 0 )
  {
    if ( RtlpHeapErrorHandlerThreshold <= 1 )
    {
      RtlpHeapErrorHandlerThreshold = 2;
    }
    RtlpDisableBreakOnFailureCookie = 0;
  }
  if ( (RtlpDisableHeapLookaside & 1) == 0 )
  {
    RtlpDisableBreakOnFailureCookie = 0;
  }
  v2->NumberOfHeaps = 0;
  v2->ProcessHeaps = (void **)&RtlpPebHeapListStaticBuffer;
  v2->MaximumNumberOfHeaps = 16;
  qword_1801D8FA8 = (__int64)&RtlpProcessHeaps;
  RtlpProcessHeaps = (__int64)&RtlpProcessHeaps;
  RtlInitializeCriticalSectionEx(&RtlpProcessHeapsLock, 0, 0x10000000u);
  v5 = qword_1801D2F80;
  do
  {
    v6 = ((((v5 ^ (v5 >> 12)) << 25) ^ v5 ^ (v5 >> 12)) >> 27) ^ ((v5 ^ (v5 >> 12)) << 25) ^ v5 ^ (v5 >> 12);
    v7 = v5;
    v5 = _InterlockedCompareExchange64(&qword_1801D2F80, v6, v5);
  }
  while ( v7 != v5 );
  RtlpHeapKey = 0x2545F4914F6CDD1DLL * v6;
  if ( (RtlGetSuiteMask() & 0x10000) != 0 )
  {
    RtlpLowFragHeapGlobalFlags |= 4u;
    RtlpLargestLfhBlock = 1024LL;
  }
  RtlpInitializeLowFragHeapManager();
  return RtlHpInitializeHeapManager();
}
