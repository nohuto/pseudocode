/*
 * XREFs of PsGetNextProcessThread
 * Callers:
 *     DbgkpPostFakeThreadMessages
 *     DbgkpSetProcessDebugObject
 *     ExSwapinWorkerThreads
 *     IopCancelIrpsInThreadListForCurrentProcess
 *     KeTraceHgsPlusRundown
 *     KeTraceSchedulingGroupRundown
 *     KeTraceThreadAffinityRundown
 *     NtGetNextThread
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PsEnumProcessThreads
 *     PsMultiResumeProcess
 *     PspFindFirstThreadByTebValue
 *     PspSynchronizeThreadIsolationDomains
 *     PspTerminateAllThreads
 *     PspWaitForUsermodeExit
 *     PsSuspendProcess
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

_QWORD *__fastcall PsGetNextProcessThread(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r13
  signed __int64 *v3; // r15
  _QWORD **v5; // rsi
  __int64 v6; // r14
  _QWORD *v7; // rdi
  int v8; // r12d
  __int64 *v9; // rbx
  _QWORD *v10; // rbx

  CurrentThread = KeGetCurrentThread();
  v3 = (signed __int64 *)(a1 + 456);
  v5 = (_QWORD **)(a1 + 880);
  v6 = 0LL;
  --CurrentThread->KernelApcDisable;
  v7 = 0LL;
  v8 = 0;
  v9 = KeAbPreAcquire(a1 + 456, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v3, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v3, 0, v9, (__int64)v3);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  if ( a2 )
  {
    v10 = (_QWORD *)a2[175];
  }
  else
  {
    v10 = *v5;
  }
  while ( v10 != v5 )
  {
    v7 = v10 - 175;
    if ( ObReferenceObjectSafeWithTag(v10 - 175, 'nEsP') )
    {
      v8 = 1;
      break;
    }
    v10 = (_QWORD *)*v10;
  }
  if ( _InterlockedCompareExchange64(v3, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( a2 )
  {
    ObfDereferenceObjectWithTag(a2, 'nEsP');
  }
  if ( v8 )
  {
    return v7;
  }
  return (_QWORD *)v6;
}
