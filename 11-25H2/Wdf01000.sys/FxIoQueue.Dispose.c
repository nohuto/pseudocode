/*
 * XREFs of ?Dispose@FxIoQueue@@UEAAEXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?FreeAllReservedRequests@FxIoQueue@@AEAAXE@Z
 *     ?FxPoolFree@@YAXPEAX@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?QueuePurge@FxIoQueue@@QEAAJEEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?RemoveIoQueue@FxPkgIo@@AEAAXPEAVFxIoQueue@@@Z
 *     _guard_dispatch_icall
 */

unsigned __int8 __fastcall FxIoQueue::Dispose(FxIoQueue *this)
{
  bool v2; // zf
  unsigned __int8 v3; // r8
  KIRQL v4; // di
  unsigned __int8 v5; // r8
  FxPkgIo *m_PkgIo; // rcx
  unsigned __int16 v7; // r9
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  const void *v9; // rdi
  unsigned __int8 v10; // dl
  _FXIO_FORWARD_PROGRESS_CONTEXT *m_FwdProgContext; // rax
  FxSystemWorkItem *m_SystemWorkItem; // rcx
  FxVerifierLock *v14; // rcx
  __int64 irql; // [rsp+50h] [rbp+8h] BYREF

  v2 = (this->m_ObjectFlags & 8) == 0;
  LOBYTE(irql) = 0;
  if ( !v2 )
  {
    FxIoQueue::QueuePurge(this, 1u, 1u, 0LL, 0LL);
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v14 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Lock(v14, (unsigned __int8 *)&irql, v3);
      v4 = irql;
    }
    else
    {
      v4 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
      LOBYTE(irql) = v4;
    }
    m_PkgIo = this->m_PkgIo;
    this->m_Disposing = 1;
    FxPkgIo::RemoveIoQueue(m_PkgIo, this, v5);
    FxIoQueue::DispatchEvents(this, v4, 0LL, v7);
    m_Globals = this->m_Globals;
    v9 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v9 = 0LL;
    }
    irql = -10000000LL * m_Globals->FxVerifierDbgWaitForSignalTimeoutInSec;
    while ( KeWaitForSingleObject(
              &this->m_FinishDisposing,
              Executive,
              0,
              0,
              (PLARGE_INTEGER)((unsigned __int64)&irql & -(__int64)(irql != 0))) == STATUS_TIMEOUT )
    {
      DbgPrint("Thread 0x%p is %s 0x%p\n", KeGetCurrentThread(), "waiting for the queue to be deleted, WDFQUEUE", v9);
      if ( m_Globals->FxVerifierDbgBreakOnError )
      {
        DbgBreakPoint();
      }
    }
    if ( this->m_SupportForwardProgress )
    {
      FxIoQueue::FreeAllReservedRequests(this, v10);
    }
    m_FwdProgContext = this->m_FwdProgContext;
    if ( m_FwdProgContext )
    {
      m_FwdProgContext->m_PendedReserveLock.m_DbgFlagIsInitialized = 0;
      FxPoolFree(&this->m_FwdProgContext->m_NumberOfReservedRequests);
      this->m_FwdProgContext = 0LL;
    }
    m_SystemWorkItem = this->m_SystemWorkItem;
    if ( m_SystemWorkItem )
    {
      m_SystemWorkItem->DeleteObject(m_SystemWorkItem);
      this->m_SystemWorkItem = 0LL;
    }
    if ( this->m_DpcQueued )
    {
      KeFlushQueuedDpcs();
    }
  }
  return 1;
}
