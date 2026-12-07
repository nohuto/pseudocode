/*
 * XREFs of VidMmFlushDeferredEvictions
 * Callers:
 *     VidMmHandleRecoverablePageInFailure
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     VidMmFlushEvictQueue
 *     VidMmProcessFrozenProcesses
 *     VidMmProcessPendingTerminations
 *     VidMmSelectReadyEvictQueue
 */

char __fastcall VidMmFlushDeferredEvictions(struct VIDMM_WORKER_THREAD *a1, __int64 a2)
{
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v5; // rbx
  char v6; // r12
  __int64 v7; // rdi
  DXGPUSHLOCK *v8; // rbp
  _QWORD **v9; // r14
  _QWORD **v10; // rdi
  _QWORD *v11; // rax
  char v12; // bp
  __int64 **v13; // rax
  char v14; // di
  bool v16; // [rsp+60h] [rbp+8h] BYREF

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  ++*((_DWORD *)a1 + 92);
  v16 = 0;
  v5 = PerformanceCounter;
  v6 = VidMmProcessPendingTerminations((KSPIN_LOCK **)a1, 1, &v16);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)a1 + 41192LL), Executive, 0, 0, 0LL);
  v7 = *(_QWORD *)a1;
  v8 = (DXGPUSHLOCK *)(*(_QWORD *)a1 + 39984LL);
  DXGPUSHLOCK::AcquireExclusive(v8);
  v9 = (_QWORD **)(v7 + 39968);
  while ( 1 )
  {
    v10 = (_QWORD **)*v9;
    if ( (_QWORD **)(*v9)[1] != v9 || (v11 = *v10, (_QWORD **)(*v10)[1] != v10) )
    {
      __fastfail(3u);
    }
    *v9 = v11;
    v11[1] = v9;
    if ( v10 == v9 )
    {
      break;
    }
    (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD *, _QWORD *, _QWORD *))(*v10[2] + 24LL))(
      v10[2],
      0LL,
      v10[3],
      v10[4],
      v10[5]);
    operator delete(v10);
  }
  *((_QWORD *)v8 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v8, 0);
  KeLeaveCriticalRegion();
  v12 = 0;
  v13 = VidMmSelectReadyEvictQueue(a1);
  if ( v13 )
  {
    v12 = 1;
    do
    {
      VidMmFlushEvictQueue((VIDMM_GLOBAL **)a1, (struct VIDMM_PAGING_QUEUE *)v13);
      v13 = VidMmSelectReadyEvictQueue(a1);
    }
    while ( v13 );
  }
  v14 = v6 | v12 | VidMmProcessFrozenProcesses((__int64)a1, a2);
  *((_QWORD *)a1 + 40) += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v5.QuadPart;
  return v14;
}
