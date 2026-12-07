/*
 * XREFs of ?ScheduleAdapterActivityCheck@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DXGADAPTER::ScheduleAdapterActivityCheck(DXGADAPTER *this)
{
  DXGADAPTER **v1; // rdx
  DXGADAPTER ***v3; // rax
  DXGADAPTER ****v4; // rcx
  __int64 v5; // rcx
  KSPIN_LOCK *v6; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  char v8; // [rsp+48h] [rbp-10h]

  v1 = (DXGADAPTER **)*((_QWORD *)this + 468);
  v6 = (KSPIN_LOCK *)((char *)this + 3736);
  v8 = 0;
  if ( v1 != (DXGADAPTER **)KeGetCurrentThread() )
  {
    KeAcquireInStackQueuedSpinLock(v6, &LockHandle);
    v6[1] = (KSPIN_LOCK)KeGetCurrentThread();
    v8 = 1;
  }
  *(_QWORD *)(*((_QWORD *)this + 454) + 392LL) = SharedUserData.TickCountQuad;
  *(_QWORD *)(*((_QWORD *)this + 454) + 392LL) += *((_QWORD *)this + 447);
  v3 = (DXGADAPTER ***)(*((_QWORD *)this + 454) + 400LL);
  if ( !*v3 )
  {
    v4 = (DXGADAPTER ****)((char *)this + 3720);
    v1 = (DXGADAPTER **)*((_QWORD *)this + 465);
    if ( v1[1] != (DXGADAPTER *)((char *)this + 3720) )
    {
      __fastfail(3u);
    }
    *v3 = v1;
    v3[1] = (DXGADAPTER **)v4;
    v1[1] = (DXGADAPTER *)v3;
    *v4 = v3;
  }
  if ( !*((_BYTE *)this + 3708) )
  {
    v5 = *((_QWORD *)this + 397);
    LOBYTE(v1) = 1;
    *((_BYTE *)this + 3708) = 1;
    (*(void (__fastcall **)(_QWORD, DXGADAPTER **))(*(_QWORD *)(*(_QWORD *)(v5 + 736) + 8LL) + 872LL))(
      *(_QWORD *)(v5 + 744),
      v1);
  }
  if ( v8 )
  {
    v8 = 0;
    v6[1] = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
