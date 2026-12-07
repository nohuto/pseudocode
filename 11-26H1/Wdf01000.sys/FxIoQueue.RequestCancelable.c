/*
 * XREFs of ?RequestCancelable@FxIoQueue@@QEAAJPEAVFxRequest@@EP6AXPEAUWDFREQUEST__@@@ZE@Z
 * Callers:
 *     imp_WdfRequestMarkCancelable
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?CancelForDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     ?Vf_VerifyRemoveIrpFromQueueByContext@FxIrpQueue@@AEAAXPEAU_FX_DRIVER_GLOBALS@@PEAU_IO_CSQ_IRP_CONTEXT@@@Z
 *     ?Vf_VerifyRequestCancelable@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@E@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 */

__int64 __fastcall FxIoQueue::RequestCancelable(
        FxIoQueue *this,
        FxRequest *pRequest,
        unsigned __int8 Cancelable,
        void (__fastcall *EvtRequestCancel)(WDFREQUEST__ *),
        unsigned __int8 FailIfIrpIsCancelled)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rbp
  __int64 result; // rax
  _LIST_ENTRY *p_ListEntry; // r8
  KIRQL v12; // r12
  _FX_DRIVER_GLOBALS *v13; // rdx
  FxIrpQueue *p_m_DriverCancelable; // r15
  int inserted; // r14d
  unsigned int RefCount; // edx
  _IRP *m_Irp; // rdx
  $6AFA8965930ADA3D50583951CD3D1CF0 *v18; // rcx
  _LIST_ENTRY *v19; // rax
  _IRP *Irp; // r8
  FxVerifierDownlevelOption v21; // r9d
  KIRQL v22; // r12
  _FX_DRIVER_GLOBALS *v23; // r13
  _FX_DRIVER_GLOBALS *v24; // rdx
  int v25; // esi
  _LIST_ENTRY *v26; // rax
  _LIST_ENTRY *v27; // rdx
  _LIST_ENTRY *v28; // rcx
  FxRequest_vtbl *v29; // rax
  unsigned __int8 v30; // r8
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *v32; // rax
  FxRequest_vtbl *v33; // rax
  FxVerifierLock *v34; // rcx
  _LIST_ENTRY *Blink; // rcx
  FxVerifierLock *v36; // rcx
  FxVerifierLock *v37; // rcx
  FxVerifierLock *v38; // rcx
  unsigned __int8 v39; // r8
  unsigned __int8 v40; // r8
  const void *v41; // rdx
  unsigned __int8 irql; // [rsp+60h] [rbp+8h] BYREF

  m_Globals = this->m_Globals;
  irql = 0;
  if ( !m_Globals->FxVerifierOn
    || (result = FxIoQueue::Vf_VerifyRequestCancelable(this, m_Globals, pRequest, Cancelable), (int)result >= 0) )
  {
    if ( Cancelable )
    {
      if ( m_Globals->FxVerifierOn )
      {
        FxRequestBase::SetVerifierFlags(pRequest, 16, Cancelable);
      }
      if ( SLOBYTE(this->m_ObjectFlags) < 0
        && (v34 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v34, &irql, Cancelable);
        v12 = irql;
      }
      else
      {
        v12 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
      }
      pRequest->m_CancelRoutine.m_Cancel = EvtRequestCancel;
      if ( this->m_CancelDispatchedRequests )
      {
        inserted = -1073741536;
        goto LABEL_54;
      }
      v13 = pRequest->m_Globals;
      p_m_DriverCancelable = &this->m_DriverCancelable;
      if ( v13->FxVerifierOn )
      {
        inserted = FxRequest::Vf_VerifyInsertIrpQueue(pRequest, v13, &this->m_DriverCancelable);
        if ( inserted < 0 )
        {
LABEL_54:
          if ( FailIfIrpIsCancelled )
          {
            pRequest->m_CancelRoutine.m_Cancel = 0LL;
            FxNonPagedObject::Unlock(this, v12, (unsigned __int8)p_ListEntry);
            if ( m_Globals->FxVerifierOn )
            {
              FxRequestBase::ClearVerifierFlags(pRequest, 16, v40);
            }
          }
          else
          {
            inserted = 0;
            pRequest->m_Canceled = 1;
            FxNonPagedObject::Unlock(this, v12, (unsigned __int8)p_ListEntry);
            FxObject::AddRef(
              pRequest,
              (void *)0x75657551,
              2210,
              "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
            FxIoQueue::CancelForDriver(this, pRequest, v39);
          }
          return (unsigned int)inserted;
        }
      }
      RefCount = _InterlockedIncrement(&pRequest->m_Refcnt);
      if ( SLOBYTE(pRequest->m_ObjectFlags) < 0 )
      {
        Blink = pRequest[-1].m_OwnerListEntry2.Blink;
        if ( Blink )
        {
          FxTagTracker::UpdateTagHistory(
            (FxTagTracker *)Blink,
            (void *)0x75657551,
            1900,
            "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
            TagAddRef,
            RefCount);
        }
      }
      m_Irp = pRequest->m_Irp.m_Irp;
      v18 = &pRequest->120;
      pRequest->m_IrpQueue = p_m_DriverCancelable;
      if ( pRequest == (FxRequest *)-120LL )
      {
        m_Irp->Tail.Overlay.DriverContext[3] = p_m_DriverCancelable;
      }
      else
      {
        m_Irp->Tail.Overlay.DriverContext[3] = v18;
        pRequest->m_CsqContext.Irp = m_Irp;
        pRequest->m_CsqContext.Csq = (_IO_CSQ *)p_m_DriverCancelable;
        v18->m_CsqContext.Type = 1;
      }
      v19 = this->m_DriverCancelable.m_Queue.Blink;
      p_ListEntry = &m_Irp->Tail.Overlay.ListEntry;
      if ( (FxIrpQueue *)v19->Flink == p_m_DriverCancelable )
      {
        m_Irp->Tail.Overlay.ListEntry.Blink = v19;
        p_ListEntry->Flink = &p_m_DriverCancelable->m_Queue;
        v19->Flink = p_ListEntry;
        this->m_DriverCancelable.m_Queue.Blink = p_ListEntry;
        ++this->m_DriverCancelable.m_RequestCount;
        m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        _InterlockedExchange64(
          (volatile __int64 *)&m_Irp->CancelRoutine,
          (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
        if ( !m_Irp->Cancel || !_InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, 0LL) )
        {
          inserted = 0;
          goto LABEL_37;
        }
        Flink = p_ListEntry->Flink;
        if ( p_ListEntry->Flink->Blink == p_ListEntry )
        {
          v32 = m_Irp->Tail.Overlay.ListEntry.Blink;
          if ( v32->Flink == p_ListEntry )
          {
            v32->Flink = Flink;
            Flink->Blink = v32;
            m_Irp->Tail.Overlay.ListEntry.Blink = &m_Irp->Tail.Overlay.ListEntry;
            p_ListEntry->Flink = p_ListEntry;
            --this->m_DriverCancelable.m_RequestCount;
            if ( pRequest != (FxRequest *)-120LL )
            {
              pRequest->m_CsqContext.Irp = 0LL;
            }
            m_Irp->Tail.Overlay.DriverContext[3] = 0LL;
            v33 = pRequest->__vftable;
            pRequest->m_IrpQueue = 0LL;
            inserted = -1073741536;
            v33->Release(pRequest, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
LABEL_37:
            if ( inserted >= 0 )
            {
              if ( SLOBYTE(this->m_ObjectFlags) < 0
                && (v36 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
              {
                FxVerifierLock::Unlock(v36, v12, (unsigned __int8)p_ListEntry);
              }
              else
              {
                KeReleaseSpinLock(&this->m_NPLock.m_Lock, v12);
              }
              return (unsigned int)inserted;
            }
            goto LABEL_54;
          }
        }
      }
LABEL_53:
      __fastfail(3u);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v37 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Lock(v37, &irql, Cancelable);
      v22 = irql;
    }
    else
    {
      v22 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    }
    v23 = pRequest->m_Globals;
    if ( !pRequest->m_CsqContext.Irp )
    {
      goto LABEL_42;
    }
    v24 = this->m_DriverCancelable.m_LockObject->m_Globals;
    if ( v24->FxVerifierOn )
    {
      FxIrpQueue::Vf_VerifyRemoveIrpFromQueueByContext(&this->m_DriverCancelable, v24, &pRequest->m_CsqContext, v21);
    }
    Irp = pRequest->m_CsqContext.Irp;
    v25 = 0;
    if ( _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, 0LL) )
    {
      v26 = &Irp->Tail.Overlay.ListEntry;
      v27 = Irp->Tail.Overlay.ListEntry.Flink;
      if ( (void **)v27->Blink != &Irp->Tail.CompletionKey + 6 )
      {
        goto LABEL_53;
      }
      v28 = Irp->Tail.Overlay.ListEntry.Blink;
      if ( v28->Flink != v26 )
      {
        goto LABEL_53;
      }
      v28->Flink = v27;
      v27->Blink = v28;
      Irp->Tail.Overlay.ListEntry.Blink = &Irp->Tail.Overlay.ListEntry;
      v26->Flink = v26;
      --this->m_DriverCancelable.m_RequestCount;
      pRequest->m_CsqContext.Irp = 0LL;
      Irp->Tail.Overlay.DriverContext[3] = 0LL;
      if ( v23->FxVerifierOn && !pRequest->m_IrpQueue )
      {
        v41 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !pRequest->m_ObjectSize )
        {
          v41 = 0LL;
        }
        WPP_IFR_SF_q(v23, 2u, 0x10u, 0x29u, WPP_FxRequest_cpp_Traceguids, v41);
        FxVerifierDbgBreakPoint(v23);
      }
      v29 = pRequest->__vftable;
      pRequest->m_IrpQueue = 0LL;
      v29->Release(pRequest, (void *)1969583441, 2030, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
      pRequest->m_CancelRoutine.m_Cancel = 0LL;
    }
    else
    {
LABEL_42:
      v25 = -1073741536;
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v38 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Unlock(v38, v22, (unsigned __int8)Irp);
    }
    else
    {
      KeReleaseSpinLock(&this->m_NPLock.m_Lock, v22);
    }
    if ( m_Globals->FxVerifierOn && v25 >= 0 )
    {
      FxRequestBase::ClearVerifierFlags(pRequest, 16, v30);
    }
    return (unsigned int)v25;
  }
  return result;
}
