/*
 * XREFs of KiAvailableCpusPartitionWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiAcquireCpuPartitionAssignmentLock
 *     KiAvailableCpusSubscriptionQueueWorkItem
 *     KiNotifyAvailableCpusChangeProcess
 *     KiReleaseCpuPartitionAssignmentLock
 */

void __fastcall KiAvailableCpusPartitionWorkItemCallback(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 i; // rbx
  __int64 v4; // rax
  _QWORD **v5; // rdi
  _QWORD *j; // rbx
  unsigned __int8 v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  if ( a1 == KiSystemCpuPartition )
  {
    v2 = KeAbPreAcquire((__int64)&KiAvailableCpusSubscriptionLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&KiAvailableCpusSubscriptionLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(
        (signed __int64 *)&KiAvailableCpusSubscriptionLock,
        0,
        v2,
        (__int64)&KiAvailableCpusSubscriptionLock);
    }
    if ( v2 )
    {
      *((_BYTE *)v2 + 10) = 1;
    }
    for ( i = KiAvailableCpusSubscriptionList; (__int64 *)i != &KiAvailableCpusSubscriptionList; i = *(_QWORD *)i )
    {
      v4 = *(_QWORD *)(i - 24);
      if ( !v4 || *(_QWORD *)(v4 + 432) == v4 + 432 )
      {
        KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(i + 16));
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&KiAvailableCpusSubscriptionLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&KiAvailableCpusSubscriptionLock);
    }
    KeAbPostRelease((ULONG_PTR)&KiAvailableCpusSubscriptionLock);
  }
  KiAcquireCpuPartitionAssignmentLock(&v7);
  v5 = (_QWORD **)(a1 + 16);
  for ( j = *v5; j != v5; j = (_QWORD *)*j )
  {
    KiNotifyAvailableCpusChangeProcess((struct _KPROCESS *)*(j - 2));
  }
  KiReleaseCpuPartitionAssignmentLock(v7);
}
