/*
 * XREFs of ?NotifySharedPowerGraphicsFStateTransition@DXGGLOBAL@@QEAAXQEAXKIE@Z
 * Callers:
 *     ?DxgkPowerRuntimeComponentIdleStateCallback@@YAXPEAXKK@Z
 *     ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 *     DxgkNotifySharedPowerGraphicsFStateTransition
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGGLOBAL::NotifySharedPowerGraphicsFStateTransition(
        DXGGLOBAL *this,
        __int64 *a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  char v9; // si
  __int64 **i; // rbx
  KIRQL CurrentIrql; // al
  __int64 v12; // r9
  __int64 v13; // r15
  KIRQL v14; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0;
  if ( KeGetCurrentIrql() >= 2u )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)this + 219, &LockHandle);
  }
  else if ( *((struct _KTHREAD **)this + 221) != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 220);
    v9 = 1;
  }
  for ( i = (__int64 **)*((_QWORD *)this + 224); i != (__int64 **)((char *)this + 1792) && i; i = (__int64 **)*i )
  {
    if ( i[4] == a2 && i[7] )
    {
      CurrentIrql = KeGetCurrentIrql();
      LOBYTE(v12) = a5;
      v13 = CurrentIrql;
      ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, __int64, __int64 *))i[7])(a2, a3, a4, v12, i[3]);
      if ( (_BYTE)v13 != KeGetCurrentIrql() )
      {
        v14 = KeGetCurrentIrql();
        WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v13, v14);
        WdLogGlobalForLineNumber = 7253;
      }
    }
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else if ( v9 )
  {
    _InterlockedDecrement((volatile signed __int32 *)this + 444);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 220, 0);
    KeLeaveCriticalRegion();
  }
}
