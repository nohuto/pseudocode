/*
 * XREFs of ?ForwardRequestWorker@FxIoQueue@@QEAAJPEAVFxRequest@@PEAV1@@Z
 * Callers:
 *     ?ForwardRequestToParent@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@PEAU_WDF_REQUEST_FORWARD_OPTIONS@@@Z
 * Callees:
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?SetCompletionState@FxRequest@@QEAA?AW4FxRequestCompletionState@@W42@@Z
 *     ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyForwardRequestUpdateFlags@FxIoQueue@@QEAAFPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qLsqd
 */

__int64 __fastcall FxIoQueue::ForwardRequestWorker(FxIoQueue *this, FxRequest *Request, FxIoQueue *DestQueue)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbp
  FxIoQueue *v6; // rbx
  _FX_DRIVER_GLOBALS *v7; // rdx
  unsigned int v8; // r13d
  FxRequestCompletionState m_CompletionState; // r14d
  unsigned __int8 v10; // r8
  _LIST_ENTRY *p_m_OwnerListEntry2; // r14
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rdx
  unsigned __int8 v14; // r8
  char m_ObjectFlags; // al
  unsigned __int16 v16; // r9
  unsigned __int8 v17; // r15
  _FX_IO_QUEUE_STATE _a4; // r10d
  _FX_DRIVER_GLOBALS *v19; // rdx
  FxIrpQueue *p_m_Queue; // rbp
  unsigned __int8 m_IrpAllocation; // r14
  unsigned int v22; // edx
  _IRP *m_Irp; // rdx
  $6AFA8965930ADA3D50583951CD3D1CF0 *v24; // rcx
  _LIST_ENTRY *v25; // rax
  _LIST_ENTRY *p_ListEntry; // r8
  int v27; // ebp
  const void *v28; // r8
  const char *_a5; // rdx
  const void *_a3; // rcx
  unsigned __int8 v31; // r8
  unsigned __int8 v32; // r8
  unsigned __int8 v33; // r8
  KIRQL v34; // al
  unsigned __int8 v35; // r8
  _LIST_ENTRY *v36; // rdx
  FxVerifierLock *v37; // rcx
  FxVerifierLock *v38; // rcx
  FxVerifierLock *v39; // rcx
  _LIST_ENTRY *v40; // rcx
  FxVerifierLock *v41; // rcx
  _LIST_ENTRY *v42; // r9
  _LIST_ENTRY *v43; // rax
  FxRequest_vtbl *v44; // rax
  unsigned __int8 v45; // r8
  FxVerifierLock **p_m_DbgFlagIsInitialized; // rdi
  unsigned __int64 *p_m_Lock; // rsi
  KIRQL v48; // dl
  unsigned __int8 v49; // r8
  unsigned __int16 v50; // r9
  unsigned int v52; // r12d
  unsigned __int8 v53; // r8
  const void *v54; // rcx
  FxVerifierLock *v55; // rcx
  FxVerifierLock *v56; // rcx
  _LIST_ENTRY *v57; // rcx
  const _GUID *RefType; // [rsp+20h] [rbp-78h]
  __int16 updated; // [rsp+50h] [rbp-48h]
  unsigned __int8 irql; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int8 PreviousIrql; // [rsp+A8h] [rbp+10h] BYREF
  FxRequestCompletionState NewState; // [rsp+B8h] [rbp+20h]

  m_Globals = this->m_Globals;
  irql = 0;
  v6 = this;
  v7 = (_FX_DRIVER_GLOBALS *)(unsigned int)_InterlockedIncrement(&Request->m_Refcnt);
  v8 = 0;
  if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
  {
    this = (FxIoQueue *)Request[-1].m_OwnerListEntry2.Blink;
    if ( this )
    {
      FxTagTracker::UpdateTagHistory(
        (FxTagTracker *)this,
        (void *)0x74617453,
        1399,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
        TagAddRef,
        (unsigned int)v7);
    }
  }
  if ( Request->m_Completed )
  {
    NewState = FxRequestCompletionStateNone;
    v54 = (const void *)((unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !Request->m_ObjectSize )
    {
      v54 = 0LL;
    }
    WPP_IFR_SF_q(Request->m_Globals, 2u, 0x10u, 0x27u, WPP_FxRequest_cpp_Traceguids, v54);
    FxVerifierDbgBreakPoint(Request->m_Globals);
  }
  else
  {
    m_CompletionState = Request->m_CompletionState;
    NewState = m_CompletionState;
    Request->m_CompletionState = 0;
    if ( m_CompletionState )
    {
      Request->Release(Request, (void *)1952543827, 1813, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    }
  }
  if ( m_Globals->FxVerifierOn )
  {
    updated = FxIoQueue::Vf_VerifyForwardRequestUpdateFlags(this, v7, Request);
  }
  else
  {
    updated = 0;
  }
  if ( SLOBYTE(v6->m_ObjectFlags) < 0 && (v37 = *(FxVerifierLock **)&v6[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v37, &irql, (unsigned __int8)DestQueue);
    v10 = irql;
  }
  else
  {
    v10 = KeAcquireSpinLockRaiseToDpc(&v6->m_NPLock.m_Lock);
    irql = v10;
  }
  p_m_OwnerListEntry2 = &Request->m_OwnerListEntry2;
  Flink = Request->m_OwnerListEntry2.Flink;
  if ( p_m_OwnerListEntry2->Flink->Blink != p_m_OwnerListEntry2 )
  {
    goto LABEL_80;
  }
  Blink = Request->m_OwnerListEntry2.Blink;
  if ( Blink->Flink != p_m_OwnerListEntry2 )
  {
    goto LABEL_80;
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  Request->m_OwnerListEntry2.Blink = &Request->m_OwnerListEntry2;
  p_m_OwnerListEntry2->Flink = p_m_OwnerListEntry2;
  if ( SLOBYTE(v6->m_ObjectFlags) < 0 && (v39 = *(FxVerifierLock **)&v6[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Unlock(v39, v10, v10);
  }
  else
  {
    KeReleaseSpinLock(&v6->m_NPLock.m_Lock, v10);
  }
  m_ObjectFlags = DestQueue->m_ObjectFlags;
  PreviousIrql = 0;
  if ( m_ObjectFlags < 0 && (v38 = *(FxVerifierLock **)&DestQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v38, &PreviousIrql, v14);
    v17 = PreviousIrql;
  }
  else
  {
    v17 = KeAcquireSpinLockRaiseToDpc(&DestQueue->m_NPLock.m_Lock);
    PreviousIrql = v17;
  }
  _a4 = DestQueue->m_QueueState;
  if ( (_a4 & 1) == 0 )
  {
    v28 = (const void *)((unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL);
    _a5 = "power stopping (Drain) in progress,";
    if ( !Request->m_ObjectSize )
    {
      v28 = 0LL;
    }
    if ( (_a4 & 0x10000) == 0 )
    {
      _a5 = id;
    }
    _a3 = (const void *)((unsigned __int64)DestQueue ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !DestQueue->m_ObjectSize )
    {
      _a3 = 0LL;
    }
    v8 = -1071644156;
    WPP_IFR_SF_qLsqd(DestQueue->m_Globals, 3u, (unsigned int)v28, 0x2Bu, RefType, _a3, _a4, _a5, v28, -1071644156);
    if ( SLOBYTE(DestQueue->m_ObjectFlags) < 0
      && (v41 = *(FxVerifierLock **)&DestQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Unlock(v41, v17, v31);
    }
    else
    {
      KeReleaseSpinLock(&DestQueue->m_NPLock.m_Lock, v17);
    }
    FxRequest::SetCompletionState(Request, NewState);
    if ( m_Globals->FxVerifierOn )
    {
      FxRequestBase::SetVerifierFlags(Request, updated, v32);
    }
    Request->Release(
      Request,
      (void *)1952543827,
      1461,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
    if ( SLOBYTE(v6->m_ObjectFlags) < 0 && (v55 = *(FxVerifierLock **)&v6[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Lock(v55, &irql, v33);
      v34 = irql;
    }
    else
    {
      v34 = KeAcquireSpinLockRaiseToDpc(&v6->m_NPLock.m_Lock);
    }
    v36 = v6->m_DriverOwned.Blink;
    if ( v36->Flink == &v6->m_DriverOwned )
    {
      p_m_OwnerListEntry2->Flink = &v6->m_DriverOwned;
      Request->m_OwnerListEntry2.Blink = v36;
      v36->Flink = p_m_OwnerListEntry2;
      v6->m_DriverOwned.Blink = p_m_OwnerListEntry2;
      FxNonPagedObject::Unlock(v6, v34, v35);
      return v8;
    }
    goto LABEL_80;
  }
  v19 = Request->m_Globals;
  p_m_Queue = &DestQueue->m_Queue;
  m_IrpAllocation = Request->m_IrpAllocation;
  if ( v19->FxVerifierOn && (int)FxRequest::Vf_VerifyInsertIrpQueue(Request, v19, &DestQueue->m_Queue) < 0 )
  {
    Request->m_IoQueue = DestQueue;
LABEL_77:
    v52 = _InterlockedIncrement(&Request->m_Refcnt);
    if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
    {
      v57 = Request[-1].m_OwnerListEntry2.Blink;
      if ( v57 )
      {
        FxTagTracker::UpdateTagHistory(
          (FxTagTracker *)v57,
          (void *)0x75657551,
          2459,
          "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
          TagAddRef,
          v52);
      }
    }
    FxIoQueue::CancelForQueue(DestQueue, Request, v17);
    if ( SLOBYTE(DestQueue->m_ObjectFlags) < 0
      && (v56 = *(FxVerifierLock **)&DestQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Lock(v56, &PreviousIrql, v53);
      v17 = PreviousIrql;
    }
    else
    {
      v17 = KeAcquireSpinLockRaiseToDpc(&DestQueue->m_NPLock.m_Lock);
    }
    goto LABEL_59;
  }
  v22 = _InterlockedIncrement(&Request->m_Refcnt);
  if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
  {
    v40 = Request[-1].m_OwnerListEntry2.Blink;
    if ( v40 )
    {
      FxTagTracker::UpdateTagHistory(
        (FxTagTracker *)v40,
        (void *)0x75657551,
        1900,
        "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
        TagAddRef,
        v22);
    }
  }
  m_Irp = Request->m_Irp.m_Irp;
  v24 = &Request->120;
  Request->m_IrpQueue = p_m_Queue;
  if ( Request == (FxRequest *)-120LL )
  {
    m_Irp->Tail.Overlay.DriverContext[3] = p_m_Queue;
  }
  else
  {
    m_Irp->Tail.Overlay.DriverContext[3] = v24;
    Request->m_CsqContext.Irp = m_Irp;
    Request->m_CsqContext.Csq = (_IO_CSQ *)p_m_Queue;
    v24->m_CsqContext.Type = 1;
  }
  v25 = DestQueue->m_Queue.m_Queue.Blink;
  p_ListEntry = &m_Irp->Tail.Overlay.ListEntry;
  if ( (FxIrpQueue *)v25->Flink != p_m_Queue )
  {
    goto LABEL_80;
  }
  m_Irp->Tail.Overlay.ListEntry.Blink = v25;
  p_ListEntry->Flink = &p_m_Queue->m_Queue;
  v25->Flink = p_ListEntry;
  DestQueue->m_Queue.m_Queue.Blink = p_ListEntry;
  ++DestQueue->m_Queue.m_RequestCount;
  m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  _InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
  if ( !m_Irp->Cancel || !_InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, 0LL) )
  {
    v27 = 0;
    goto LABEL_56;
  }
  v42 = p_ListEntry->Flink;
  if ( p_ListEntry->Flink->Blink != p_ListEntry
    || (v43 = m_Irp->Tail.Overlay.ListEntry.Blink, v43->Flink != p_ListEntry) )
  {
LABEL_80:
    __fastfail(3u);
  }
  v43->Flink = v42;
  v42->Blink = v43;
  m_Irp->Tail.Overlay.ListEntry.Blink = &m_Irp->Tail.Overlay.ListEntry;
  p_ListEntry->Flink = p_ListEntry;
  --DestQueue->m_Queue.m_RequestCount;
  if ( Request != (FxRequest *)-120LL )
  {
    Request->m_CsqContext.Irp = 0LL;
  }
  m_Irp->Tail.Overlay.DriverContext[3] = 0LL;
  v44 = Request->__vftable;
  Request->m_IrpQueue = 0LL;
  v27 = -1073741536;
  v44->Release(Request, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
LABEL_56:
  Request->m_IoQueue = DestQueue;
  if ( v27 < 0 )
  {
    goto LABEL_77;
  }
  if ( DestQueue->m_Queue.m_RequestCount == 1 || DestQueue->m_ForceTransitionFromEmptyWhenAddingNewRequest )
  {
    FxIoQueue::SetTransitionFromEmpty(DestQueue);
  }
LABEL_59:
  if ( m_IrpAllocation && DestQueue->m_Dispatching )
  {
    FxNonPagedObject::Unlock(DestQueue, v17, (unsigned __int8)p_ListEntry);
  }
  else
  {
    FxIoQueue::DispatchEvents(DestQueue, v17, 0LL, v16);
  }
  p_m_DbgFlagIsInitialized = (FxVerifierLock **)&v6[-1].m_PowerIdle.m_DbgFlagIsInitialized;
  if ( SLOBYTE(v6->m_ObjectFlags) < 0 && *p_m_DbgFlagIsInitialized )
  {
    FxVerifierLock::Lock(*p_m_DbgFlagIsInitialized, &irql, v45);
    v48 = irql;
    p_m_Lock = &v6->m_NPLock.m_Lock;
  }
  else
  {
    p_m_Lock = &v6->m_NPLock.m_Lock;
    v48 = KeAcquireSpinLockRaiseToDpc(&v6->m_NPLock.m_Lock);
  }
  --v6->m_DriverIoCount;
  if ( v6->m_Dispatching )
  {
    if ( SLOBYTE(v6->m_ObjectFlags) < 0 && *p_m_DbgFlagIsInitialized )
    {
      FxVerifierLock::Unlock(*p_m_DbgFlagIsInitialized, v48, v49);
    }
    else
    {
      KeReleaseSpinLock(p_m_Lock, v48);
    }
  }
  else
  {
    FxIoQueue::DispatchEvents(v6, v48, 0LL, v50);
  }
  return v8;
}
