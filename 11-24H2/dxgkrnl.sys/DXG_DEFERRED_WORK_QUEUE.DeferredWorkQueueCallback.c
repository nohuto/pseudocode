/*
 * XREFs of ?DeferredWorkQueueCallback@DXG_DEFERRED_WORK_QUEUE@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXG_DEFERRED_WORK_QUEUE::DeferredWorkQueueCallback(PULONG_PTR PushLock)
{
  PULONG_PTR v2; // rsi
  PULONG_PTR v3; // rdi
  unsigned __int64 v4; // rax
  void (__fastcall *v5)(unsigned __int64); // rax

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  v2 = PushLock + 3;
  PushLock[1] = (unsigned __int64)KeGetCurrentThread();
  while ( 1 )
  {
    v3 = (PULONG_PTR)*v2;
    if ( *(PULONG_PTR *)(*v2 + 8) != v2 || (v4 = *v3, *(PULONG_PTR *)(*v3 + 8) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    if ( v3 == v2 )
    {
      break;
    }
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(PushLock, 0);
    KeLeaveCriticalRegion();
    ((void (__fastcall *)(unsigned __int64))v3[2])(v3[3]);
    v5 = (void (__fastcall *)(unsigned __int64))v3[4];
    if ( v5 )
    {
      v5(v3[3]);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v3);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(PushLock, 0);
    PushLock[1] = (unsigned __int64)KeGetCurrentThread();
    --*((_DWORD *)PushLock + 10);
  }
  KeSetEvent((PRKEVENT)PushLock + 2, 0, 0);
  PushLock[1] = 0LL;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
