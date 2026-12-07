/*
 * XREFs of ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 * Callers:
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 * Callees:
 *     ?CompleteWithInformation@FxRequest@@QEAAJJ_K@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxIoQueue::InsertNewRequestLocked(
        FxIoQueue *this,
        FxRequest **Request,
        unsigned __int8 PreviousIrql)
{
  FxRequest *v3; // rbx
  FxIrpQueue *p_m_Queue; // rdi
  KIRQL v6; // r12
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  signed int inserted; // ebp
  _LIST_ENTRY *p_ListEntry; // r8
  unsigned int RefCount; // edx
  _IRP *m_Irp; // rdx
  $B6DBCFC28D41172634D733B891C41A05 *v13; // rcx
  _LIST_ENTRY *v14; // rax
  int v15; // edi
  __int64 result; // rax
  FxTagTracker *Blink; // rcx
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *v19; // rax
  FxRequest_vtbl *v20; // rax
  unsigned __int8 v21; // r8
  unsigned __int8 v22; // [rsp+70h] [rbp+18h] BYREF

  v22 = PreviousIrql;
  v3 = *Request;
  p_m_Queue = &this->m_Queue;
  v6 = PreviousIrql;
  m_Globals = (*Request)->m_Globals;
  if ( m_Globals->FxVerifierOn )
  {
    inserted = FxRequest::Vf_VerifyInsertIrpQueue(v3, m_Globals, p_m_Queue);
    if ( inserted < 0 )
    {
      goto LABEL_23;
    }
  }
  RefCount = _InterlockedIncrement(&v3->m_Refcnt);
  if ( SLOBYTE(v3->m_ObjectFlags) < 0 )
  {
    Blink = (FxTagTracker *)v3[-1].m_OwnerListEntry2.Blink;
    if ( Blink )
    {
      FxTagTracker::UpdateTagHistory(
        Blink,
        (void *)0x75657551,
        1900,
        "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
        TagAddRef,
        RefCount);
    }
  }
  m_Irp = v3->m_Irp.m_Irp;
  v13 = &v3->120;
  v3->m_IrpQueue = p_m_Queue;
  if ( v3 == (FxRequest *)-120LL )
  {
    m_Irp->Tail.Overlay.DriverContext[3] = p_m_Queue;
  }
  else
  {
    m_Irp->Tail.Overlay.DriverContext[3] = v13;
    v3->m_CsqContext.Irp = m_Irp;
    v3->m_CsqContext.Csq = (_IO_CSQ *)p_m_Queue;
    v13->m_CsqContext.Type = 1;
  }
  v14 = p_m_Queue->m_Queue.Blink;
  p_ListEntry = &m_Irp->Tail.Overlay.ListEntry;
  if ( (FxIrpQueue *)v14->Flink != p_m_Queue )
  {
    goto LABEL_24;
  }
  m_Irp->Tail.Overlay.ListEntry.Blink = v14;
  p_ListEntry->Flink = &p_m_Queue->m_Queue;
  v14->Flink = p_ListEntry;
  p_m_Queue->m_Queue.Blink = p_ListEntry;
  ++p_m_Queue->m_RequestCount;
  m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  _InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
  if ( !m_Irp->Cancel || !_InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, 0LL) )
  {
    v15 = 0;
    goto LABEL_9;
  }
  Flink = p_ListEntry->Flink;
  if ( p_ListEntry->Flink->Blink != p_ListEntry
    || (v19 = m_Irp->Tail.Overlay.ListEntry.Blink, v19->Flink != p_ListEntry) )
  {
LABEL_24:
    __fastfail(3u);
  }
  v19->Flink = Flink;
  Flink->Blink = v19;
  m_Irp->Tail.Overlay.ListEntry.Blink = &m_Irp->Tail.Overlay.ListEntry;
  p_ListEntry->Flink = p_ListEntry;
  --p_m_Queue->m_RequestCount;
  if ( v3 != (FxRequest *)-120LL )
  {
    v3->m_CsqContext.Irp = 0LL;
  }
  m_Irp->Tail.Overlay.DriverContext[3] = 0LL;
  v20 = v3->__vftable;
  v3->m_IrpQueue = 0LL;
  v15 = -1073741536;
  v20->Release(v3, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
LABEL_9:
  inserted = v15;
  if ( v15 < 0 )
  {
    v6 = v22;
LABEL_23:
    FxNonPagedObject::Unlock(this, v6, (unsigned __int8)p_ListEntry);
    FxRequest::CompleteWithInformation(*Request, inserted, 0LL);
    (*Request)->Release(
      *Request,
      (void *)1886220099,
      2636,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
    FxNonPagedObject::Lock(this, &v22, v21);
    goto LABEL_12;
  }
  (*Request)->m_IoQueue = this;
  if ( this->m_Queue.m_RequestCount == 1 || this->m_ForceTransitionFromEmptyWhenAddingNewRequest )
  {
    FxIoQueue::SetTransitionFromEmpty(this);
    inserted = v15;
  }
LABEL_12:
  result = (unsigned int)inserted;
  *Request = 0LL;
  return result;
}
