/*
 * XREFs of EmpQueueRuleUpdateState
 * Callers:
 *     EmpClientRuleRegisterNotification
 *     EmpProviderDeregisterEntry
 *     EmpProviderRegister
 *     EmProviderDeregister
 *     EmProviderRegisterEntry
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall EmpQueueRuleUpdateState(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  signed __int8 v5; // cf
  __int64 *v6; // rbx
  _QWORD *i; // rax
  _QWORD *Pool2; // rax

  v4 = KeAbPreAcquire((__int64)&EmpEvaluationQueueLock, 0LL, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&EmpEvaluationQueueLock, 0LL);
  v6 = v4;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&EmpEvaluationQueueLock, (char *)v4, (__int64)&EmpEvaluationQueueLock);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  for ( i = (_QWORD *)EmpRuleUpdateQueue; i; i = (_QWORD *)*i )
  {
    if ( *(i - 1) == a1 )
    {
      if ( i != (_QWORD *)8 )
      {
        i[1] = 0LL;
        goto LABEL_14;
      }
      break;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'uqME');
  if ( Pool2 )
  {
    *Pool2 = a1;
    Pool2[2] = a2;
    Pool2[1] = EmpRuleUpdateQueue;
    EmpRuleUpdateQueue = (__int64)(Pool2 + 1);
    if ( !EmpWorkerBusy )
    {
      _InterlockedExchange(&EmpWorkerBusy, 1);
      ExQueueWorkItem(&EmpRuleUpdateWorker, DelayedWorkQueue);
    }
  }
LABEL_14:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpEvaluationQueueLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpEvaluationQueueLock);
  }
  return KeAbPostRelease((ULONG_PTR)&EmpEvaluationQueueLock);
}
