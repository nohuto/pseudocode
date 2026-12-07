/*
 * XREFs of CmpInitializeTransactions
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     KiQueryUnbiasedInterruptTime
 */

__int64 *CmpInitializeTransactions()
{
  unsigned __int64 v0; // rax
  __int64 v1; // r8
  __int64 v2; // r10
  _QWORD *v3; // rdx
  const char *v4; // rax
  __int64 v5; // rax
  int v6; // r9d
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 *result; // rax
  _BYTE v10[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+22h] [rbp-16h]

  CmpRmListLock.Count = 1;
  CmpRmListLock.Owner = 0LL;
  qword_140EF5808 = (__int64)&CmpRmListHead;
  CmpRmListHead = (__int64)&CmpRmListHead;
  CmpRmListLock.Event.Header.WaitListHead.Blink = &CmpRmListLock.Event.Header.WaitListHead;
  CmpRmListLock.Event.Header.WaitListHead.Flink = &CmpRmListLock.Event.Header.WaitListHead;
  CmpTransactionListLock.Event.Header.WaitListHead.Blink = &CmpTransactionListLock.Event.Header.WaitListHead;
  CmpTransactionListLock.Event.Header.WaitListHead.Flink = &CmpTransactionListLock.Event.Header.WaitListHead;
  CmpLazyCommitWorkItem.WorkerRoutine = (void (__fastcall *)(void *))CmpLazyCommitWorker;
  qword_140EF59E8 = (__int64)&CmpLazyCommitListHead;
  CmpLazyCommitListHead = (__int64)&CmpLazyCommitListHead;
  CmpRmListLock.Contention = 0;
  LOWORD(CmpRmListLock.Event.Header.Lock) = 1;
  CmpRmListLock.Event.Header.Size = 6;
  CmpRmListLock.Event.Header.SignalState = 0;
  CmpTransactionListLock.Count = 1;
  CmpTransactionListLock.Owner = 0LL;
  CmpTransactionListLock.Contention = 0;
  LOWORD(CmpTransactionListLock.Event.Header.Lock) = 1;
  CmpTransactionListLock.Event.Header.Size = 6;
  CmpTransactionListLock.Event.Header.SignalState = 0;
  CmpTransactionInitializingEvent = 0LL;
  CmpLazyCommitWorkItem.Parameter = 0LL;
  CmpLazyCommitWorkItem.List.Flink = 0LL;
  _mm_lfence();
  if ( (void *)qword_140E627A0 == CmpRmListLock.Owner )
  {
    v0 = __rdtsc();
    v1 = (41929663 * (unsigned int)((((unsigned __int64)HIDWORD(v0) << 32) | (unsigned int)v0) >> 4)) ^ 0xFA5LL;
    qword_140E627A0 = v1;
    if ( !v1 )
    {
      v1 = 1LL;
      qword_140E627A0 = 1LL;
    }
    v2 = (41929663 * (unsigned int)(__rdtsc() >> 4)) ^ 0x537LL;
    qword_140E627A8 = v2;
    __sidt(v10);
    v3 = (_QWORD *)v11;
    if ( v11 < v11 + 848 )
    {
      v4 = (const char *)v11;
      do
      {
        _mm_prefetch(v4, 0);
        v4 += 64;
      }
      while ( (unsigned __int64)v4 < v11 + 848 );
    }
    v5 = 106LL;
    v6 = 848;
    do
    {
      v7 = (unsigned int)v2;
      v1 = __ROR8__(v1 - *v3++, v2);
      v6 -= 8;
      --v5;
    }
    while ( v5 );
    for ( ; v6; --v6 )
    {
      v8 = *(unsigned __int8 *)v3;
      v7 = (unsigned int)v2;
      v3 = (_QWORD *)((char *)v3 + 1);
      v1 = __ROR8__(v1 - v8, v2);
    }
    LOBYTE(v7) = 1;
    qword_140E627B8 = v1;
    qword_140E627B0 = KiQueryUnbiasedInterruptTime(v7) + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL + 288000000000LL;
  }
  CmpLazyCommitTimer = 8LL;
  qword_140EF5958 = (__int64)CmpLazyCommitDpcRoutine;
  qword_140EF5990 = (__int64)&qword_140EF5988;
  qword_140EF5988 = (__int64)&qword_140EF5988;
  qword_140EF5868 = (__int64)&CmpDelayFreeRMListHead;
  CmpDelayFreeRMListHead = &CmpDelayFreeRMListHead;
  CmpDelayFreeRMLock.Event.Header.WaitListHead.Blink = &CmpDelayFreeRMLock.Event.Header.WaitListHead;
  CmpDelayFreeRMLock.Event.Header.WaitListHead.Flink = &CmpDelayFreeRMLock.Event.Header.WaitListHead;
  CmpDelayFreeRMWorkItem.WorkerRoutine = (void (__fastcall *)(void *))CmpDelayFreeRMWorker;
  qword_140EF58B8 = (__int64)CmpDelayFreeRMDpcRoutine;
  qword_140EF58F0 = (__int64)&qword_140EF58E8;
  qword_140EF58E8 = (__int64)&qword_140EF58E8;
  result = &CmpLightTransactionList;
  CmpDelayFreeRMTimer = 8LL;
  qword_140EF5A48 = (__int64)&CmpLightTransactionList;
  CmpLightTransactionList = (__int64)&CmpLightTransactionList;
  CmpLazyCommitDpc = 275;
  qword_140EF5960 = 0LL;
  qword_140EF5978 = 0LL;
  qword_140EF5950 = 0LL;
  qword_140EF5998 = 0LL;
  dword_140EF59BC = 0;
  word_140EF59B8 = 0;
  CmpDelayFreeRMLock.Count = 1;
  CmpDelayFreeRMLock.Owner = 0LL;
  CmpDelayFreeRMLock.Contention = 0;
  LOWORD(CmpDelayFreeRMLock.Event.Header.Lock) = 1;
  CmpDelayFreeRMLock.Event.Header.Size = 6;
  CmpDelayFreeRMLock.Event.Header.SignalState = 0;
  CmpDelayFreeRMWorkItem.Parameter = 0LL;
  CmpDelayFreeRMWorkItem.List.Flink = 0LL;
  CmpDelayFreeRMDpc = 275;
  qword_140EF58C0 = 0LL;
  qword_140EF58D8 = 0LL;
  qword_140EF58B0 = 0LL;
  qword_140EF58F8 = 0LL;
  dword_140EF591C = 0;
  word_140EF5918 = 0;
  return result;
}
