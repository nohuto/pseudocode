/*
 * XREFs of ?QueueDriverCreatedRequest@FxIoQueue@@QEAAJPEAVFxRequest@@E@Z
 * Callers:
 *     imp_WdfRequestForwardToIoQueue
 * Callees:
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     ?Vf_VerifyQueueDriverCreatedRequest@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@PEAF@Z
 *     _guard_dispatch_icall
 *     memset
 *     WPP_IFR_SF_qLsqd
 */

__int64 __fastcall FxIoQueue::QueueDriverCreatedRequest(
        FxIoQueue *this,
        FxRequest *Request,
        unsigned __int8 ParentQueue)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r15
  __int16 v7; // si
  __int64 result; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IRP *m_Irp; // rax
  FxDeviceBase *m_DeviceBase; // r13
  char m_ObjectFlags; // al
  unsigned __int16 v13; // r9
  _FX_IO_QUEUE_STATE _a4; // r10d
  _FX_DRIVER_GLOBALS *v15; // rdx
  FxIrpQueue *p_m_Queue; // rsi
  unsigned __int8 m_IrpAllocation; // r12
  int *p_m_Refcnt; // r14
  $B6DBCFC28D41172634D733B891C41A05 *v19; // r8
  int inserted; // r15d
  unsigned int v21; // edx
  _LIST_ENTRY *Blink; // rcx
  _IRP *v23; // rdx
  _LIST_ENTRY *v24; // rax
  _LIST_ENTRY *p_ListEntry; // rcx
  unsigned int v26; // r14d
  const void *v27; // r8
  const char *_a5; // rdx
  const void *_a3; // rcx
  unsigned __int8 v30; // r8
  unsigned __int8 v31; // r8
  _IRP *v32; // rax
  FxVerifierLock *v33; // rcx
  FxVerifierLock *v34; // rcx
  unsigned int v35; // r8d
  unsigned __int8 v36; // r8
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *v38; // rax
  FxRequest_vtbl *v39; // rax
  FxVerifierLock *v40; // rcx
  _LIST_ENTRY *v41; // rcx
  const _GUID *RefType; // [rsp+20h] [rbp-30h]
  unsigned __int8 PreviousIrql; // [rsp+90h] [rbp+40h] BYREF
  __int16 oldFlags; // [rsp+98h] [rbp+48h] BYREF

  m_Globals = this->m_Globals;
  oldFlags = 0;
  v7 = 0;
  if ( m_Globals->FxVerifierOn )
  {
    result = FxIoQueue::Vf_VerifyQueueDriverCreatedRequest(this, m_Globals, Request, &oldFlags);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = oldFlags;
  }
  if ( ParentQueue )
  {
    CurrentStackLocation = Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    m_Irp = Request->m_Irp.m_Irp;
    --m_Irp->CurrentLocation;
    --m_Irp->Tail.Overlay.CurrentStackLocation;
    Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->DeviceObject = this->m_DeviceBase->m_DeviceObject.m_DeviceObject;
  }
  m_DeviceBase = Request->m_DeviceBase;
  Request->m_DeviceBase = this->m_DeviceBase;
  m_ObjectFlags = this->m_ObjectFlags;
  PreviousIrql = 0;
  if ( m_ObjectFlags < 0 && (v33 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v33, &PreviousIrql, ParentQueue);
  }
  else
  {
    PreviousIrql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  _a4 = this->m_QueueState;
  if ( (_a4 & 1) == 0 )
  {
    v27 = (const void *)((unsigned __int64)Request ^ 0xFFFFFFFFFFFFFFF8uLL);
    _a5 = "power stopping (Drain) in progress,";
    if ( !Request->m_ObjectSize )
    {
      v27 = 0LL;
    }
    if ( (_a4 & 0x10000) == 0 )
    {
      _a5 = a5;
    }
    _a3 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a3 = 0LL;
    }
    v26 = -1071644156;
    WPP_IFR_SF_qLsqd(this->m_Globals, 3u, (unsigned int)v27, 0x2Bu, RefType, _a3, _a4, _a5, v27, -1071644156);
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v34 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Unlock(v34, PreviousIrql, v30);
    }
    else
    {
      KeReleaseSpinLock(&this->m_NPLock.m_Lock, PreviousIrql);
    }
    Request->m_DeviceBase = m_DeviceBase;
    if ( m_Globals->FxVerifierOn )
    {
      FxRequestBase::SetVerifierFlags(Request, v7, v31);
    }
    if ( ParentQueue )
    {
      v32 = Request->m_Irp.m_Irp;
      ++v32->CurrentLocation;
      ++v32->Tail.Overlay.CurrentStackLocation;
      memset(
        &Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1],
        0,
        sizeof(Request->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation[-1]));
    }
    return v26;
  }
  v15 = Request->m_Globals;
  p_m_Queue = &this->m_Queue;
  m_IrpAllocation = Request->m_IrpAllocation;
  if ( v15->FxVerifierOn )
  {
    p_m_Refcnt = &Request->m_Refcnt;
    inserted = FxRequest::Vf_VerifyInsertIrpQueue(Request, v15, &this->m_Queue);
    if ( inserted < 0 )
    {
      goto LABEL_19;
    }
  }
  else
  {
    p_m_Refcnt = &Request->m_Refcnt;
  }
  v21 = _InterlockedIncrement(p_m_Refcnt);
  if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
  {
    Blink = Request[-1].m_OwnerListEntry2.Blink;
    if ( Blink )
    {
      FxTagTracker::UpdateTagHistory(
        (FxTagTracker *)Blink,
        (void *)0x75657551,
        1900,
        "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
        TagAddRef,
        v21);
    }
  }
  v23 = Request->m_Irp.m_Irp;
  v19 = &Request->120;
  Request->m_IrpQueue = p_m_Queue;
  if ( Request == (FxRequest *)-120LL )
  {
    v23->Tail.Overlay.DriverContext[3] = p_m_Queue;
  }
  else
  {
    v23->Tail.Overlay.DriverContext[3] = v19;
    Request->m_CsqContext.Irp = v23;
    Request->m_CsqContext.Csq = (_IO_CSQ *)p_m_Queue;
    v19->m_CsqContext.Type = 1;
  }
  v24 = this->m_Queue.m_Queue.Blink;
  p_ListEntry = &v23->Tail.Overlay.ListEntry;
  if ( (FxIrpQueue *)v24->Flink != p_m_Queue )
  {
    goto LABEL_57;
  }
  v23->Tail.Overlay.ListEntry.Blink = v24;
  p_ListEntry->Flink = &p_m_Queue->m_Queue;
  v24->Flink = p_ListEntry;
  this->m_Queue.m_Queue.Blink = p_ListEntry;
  ++this->m_Queue.m_RequestCount;
  v23->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  _InterlockedExchange64((volatile __int64 *)&v23->CancelRoutine, (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
  if ( v23->Cancel && _InterlockedExchange64((volatile __int64 *)&v23->CancelRoutine, 0LL) )
  {
    Flink = p_ListEntry->Flink;
    if ( p_ListEntry->Flink->Blink == p_ListEntry )
    {
      v38 = v23->Tail.Overlay.ListEntry.Blink;
      if ( v38->Flink == p_ListEntry )
      {
        v38->Flink = Flink;
        Flink->Blink = v38;
        v23->Tail.Overlay.ListEntry.Blink = &v23->Tail.Overlay.ListEntry;
        p_ListEntry->Flink = p_ListEntry;
        --this->m_Queue.m_RequestCount;
        if ( Request != (FxRequest *)-120LL )
        {
          Request->m_CsqContext.Irp = 0LL;
        }
        v23->Tail.Overlay.DriverContext[3] = 0LL;
        v39 = Request->__vftable;
        Request->m_IrpQueue = 0LL;
        inserted = -1073741536;
        v39->Release(Request, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
        goto LABEL_19;
      }
    }
LABEL_57:
    __fastfail(3u);
  }
  inserted = 0;
LABEL_19:
  Request->m_IoQueue = this;
  if ( inserted < 0 )
  {
    v35 = _InterlockedIncrement(p_m_Refcnt);
    if ( SLOBYTE(Request->m_ObjectFlags) < 0 )
    {
      v41 = Request[-1].m_OwnerListEntry2.Blink;
      if ( v41 )
      {
        FxTagTracker::UpdateTagHistory(
          (FxTagTracker *)v41,
          (void *)0x75657551,
          2459,
          "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
          TagAddRef,
          v35);
      }
    }
    FxIoQueue::CancelForQueue(this, Request, PreviousIrql);
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v40 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Lock(v40, &PreviousIrql, v36);
    }
    else
    {
      PreviousIrql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    }
  }
  else if ( this->m_Queue.m_RequestCount == 1 || this->m_ForceTransitionFromEmptyWhenAddingNewRequest )
  {
    FxIoQueue::SetTransitionFromEmpty(this);
  }
  if ( m_IrpAllocation && this->m_Dispatching )
  {
    FxNonPagedObject::Unlock(this, PreviousIrql, (unsigned __int8)v19);
  }
  else
  {
    FxIoQueue::DispatchEvents(this, PreviousIrql, 0LL, v13);
  }
  return 0;
}
