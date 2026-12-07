/*
 * XREFs of ?_IrpCancelForDriver@FxIoQueue@@KAXPEAVFxIrpQueue@@PEAU_IRP@@PEAU_IO_CSQ_IRP_CONTEXT@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelForDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 */

void __fastcall FxIoQueue::_IrpCancelForDriver(
        FxIrpQueue *IrpQueue,
        _IRP *Irp,
        _IO_CSQ_IRP_CONTEXT *CsqContext,
        KIRQL Irql)
{
  FxRequest *v4; // rbp
  FxIoQueue *p_Blink; // rbx
  signed __int32 RefCount; // r8d
  _LIST_ENTRY *Flink; // rcx
  unsigned __int8 v10; // r8
  FxVerifierLock *v11; // rcx

  v4 = (FxRequest *)&CsqContext[-5];
  HIBYTE(CsqContext[3].Csq) = 1;
  p_Blink = (FxIoQueue *)&IrpQueue[-6].m_Queue.Blink;
  RefCount = _InterlockedIncrement((volatile signed __int32 *)&IrpQueue[-6].m_LockObject + 1);
  if ( SLOBYTE(IrpQueue[-6].m_RequestCount) < 0 )
  {
    Flink = IrpQueue[-7].m_Queue.Flink;
    if ( Flink )
    {
      FxTagTracker::UpdateTagHistory(
        (FxTagTracker *)Flink,
        Irp,
        4677,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
        TagAddRef,
        RefCount);
    }
  }
  if ( SLOBYTE(p_Blink->m_ObjectFlags) < 0
    && (v11 = *(FxVerifierLock **)&p_Blink[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Unlock(v11, Irql, RefCount);
  }
  else
  {
    KeReleaseSpinLock(&p_Blink->m_NPLock.m_Lock, Irql);
  }
  FxIoQueue::CancelForDriver(p_Blink, v4, v10);
  p_Blink->Release(p_Blink, Irp, 4688, "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
}
