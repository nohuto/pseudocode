/*
 * XREFs of imp_WdfRequestMarkCancelableEx
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     ?Vf_VerifyRequestCancelable@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@E@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDqD
 */

__int64 __fastcall imp_WdfRequestMarkCancelableEx(
        FxIoQueue *DriverGlobals,
        unsigned __int64 Request,
        void (__fastcall *EvtRequestCancel)(WDFREQUEST__ *))
{
  FxRequest *flags; // rbx
  __int64 v6; // rax
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  FxIoQueue *m_IoQueue; // rdi
  _FX_DRIVER_GLOBALS *v9; // rsi
  int inserted; // r14d
  _LIST_ENTRY *p_ListEntry; // r8
  KIRQL v12; // r15
  _FX_DRIVER_GLOBALS *v13; // rdx
  FxIrpQueue *p_m_DriverCancelable; // rbp
  unsigned int v15; // edx
  _IRP *m_Irp; // rdx
  $6AFA8965930ADA3D50583951CD3D1CF0 *v17; // rcx
  _LIST_ENTRY *v18; // rax
  FxRequest_vtbl *v19; // rax
  unsigned __int8 v20; // dl
  unsigned __int16 v21; // r9
  FxVerifierLock *v22; // rcx
  FxTagTracker *Blink; // rcx
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *v25; // rax
  FxRequest_vtbl *v26; // rax
  FxVerifierLock *v28; // rcx
  unsigned __int8 v29; // r8
  const _GUID *RefType; // [rsp+20h] [rbp-68h]
  FxRequest **p_pRequest; // [rsp+50h] [rbp-38h] BYREF
  __int16 v32; // [rsp+58h] [rbp-30h]
  __int16 v33; // [rsp+5Ah] [rbp-2Eh]
  int v34; // [rsp+5Ch] [rbp-2Ch]
  ULONG_PTR retaddr; // [rsp+88h] [rbp+0h]
  unsigned __int8 PreviousIrql; // [rsp+98h] [rbp+10h] BYREF
  FxRequest *pRequest; // [rsp+A8h] [rbp+20h] BYREF

  if ( !Request )
  {
    FxVerifierBugCheckWorker(
      (_FX_DRIVER_GLOBALS *)&DriverGlobals[-1].m_IoInternalDeviceControl.Method,
      WDF_INVALID_HANDLE,
      0LL,
      0x1008uLL);
  }
  flags = (FxRequest *)(~Request & 0xFFFFFFFFFFFFFFF8uLL);
  LOWORD(v6) = 0;
  if ( (Request & 1) != 0 )
  {
    v6 = LOWORD(flags->__vftable);
    flags = (FxRequest *)((char *)flags - v6);
  }
  if ( flags->m_Type == 4104 )
  {
    pRequest = flags;
  }
  else
  {
    v33 = v6;
    pRequest = 0LL;
    v34 = 0;
    v19 = flags->__vftable;
    p_pRequest = &pRequest;
    v32 = 4104;
    if ( v19->QueryInterface(flags, (FxQueryInterfaceParams *)&p_pRequest) < 0 )
    {
      WPP_IFR_SF_qDqD(
        flags->m_Globals,
        v20,
        (unsigned int)EvtRequestCancel,
        v21,
        RefType,
        (const void *)Request,
        0x1008u,
        flags,
        flags->m_Type);
      FxVerifierBugCheckWorker(flags->m_Globals, WDF_INVALID_HANDLE, Request, 0x1008uLL);
    }
    flags = pRequest;
  }
  m_Globals = flags->m_Globals;
  if ( !EvtRequestCancel )
  {
    FxVerifierNullBugCheck(flags->m_Globals, retaddr);
  }
  if ( !flags->m_Completed )
  {
    m_IoQueue = flags->m_IoQueue;
    if ( m_IoQueue )
    {
      v9 = m_IoQueue->m_Globals;
      PreviousIrql = 0;
      if ( v9->FxVerifierOn )
      {
        inserted = FxIoQueue::Vf_VerifyRequestCancelable(DriverGlobals, v9, flags, 1u);
        if ( inserted < 0 )
        {
          return (unsigned int)inserted;
        }
        if ( v9->FxVerifierOn )
        {
          FxRequestBase::SetVerifierFlags(flags, 16, (unsigned __int8)EvtRequestCancel);
        }
      }
      if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
        && (v22 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v22, &PreviousIrql, (unsigned __int8)EvtRequestCancel);
        v12 = PreviousIrql;
      }
      else
      {
        v12 = KeAcquireSpinLockRaiseToDpc(&m_IoQueue->m_NPLock.m_Lock);
      }
      flags->m_CancelRoutine.m_Cancel = EvtRequestCancel;
      if ( m_IoQueue->m_CancelDispatchedRequests )
      {
        inserted = -1073741536;
        goto LABEL_48;
      }
      v13 = flags->m_Globals;
      p_m_DriverCancelable = &m_IoQueue->m_DriverCancelable;
      if ( v13->FxVerifierOn )
      {
        inserted = FxRequest::Vf_VerifyInsertIrpQueue(flags, v13, &m_IoQueue->m_DriverCancelable);
        if ( inserted < 0 )
        {
LABEL_48:
          flags->m_CancelRoutine.m_Cancel = 0LL;
          FxNonPagedObject::Unlock(m_IoQueue, v12, (unsigned __int8)p_ListEntry);
          if ( v9->FxVerifierOn )
          {
            FxRequestBase::ClearVerifierFlags(flags, 16, v29);
          }
          return (unsigned int)inserted;
        }
      }
      v15 = _InterlockedIncrement(&flags->m_Refcnt);
      if ( SLOBYTE(flags->m_ObjectFlags) < 0 )
      {
        Blink = (FxTagTracker *)flags[-1].m_OwnerListEntry2.Blink;
        if ( Blink )
        {
          FxTagTracker::UpdateTagHistory(
            Blink,
            (void *)0x75657551,
            1900,
            "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
            TagAddRef,
            v15);
        }
      }
      m_Irp = flags->m_Irp.m_Irp;
      v17 = &flags->120;
      flags->m_IrpQueue = p_m_DriverCancelable;
      if ( flags == (FxRequest *)-120LL )
      {
        m_Irp->Tail.Overlay.DriverContext[3] = p_m_DriverCancelable;
      }
      else
      {
        m_Irp->Tail.Overlay.DriverContext[3] = v17;
        flags->m_CsqContext.Irp = m_Irp;
        flags->m_CsqContext.Csq = (_IO_CSQ *)p_m_DriverCancelable;
        v17->m_CsqContext.Type = 1;
      }
      v18 = m_IoQueue->m_DriverCancelable.m_Queue.Blink;
      p_ListEntry = &m_Irp->Tail.Overlay.ListEntry;
      if ( (FxIrpQueue *)v18->Flink == p_m_DriverCancelable )
      {
        m_Irp->Tail.Overlay.ListEntry.Blink = v18;
        p_ListEntry->Flink = &p_m_DriverCancelable->m_Queue;
        v18->Flink = p_ListEntry;
        m_IoQueue->m_DriverCancelable.m_Queue.Blink = p_ListEntry;
        ++m_IoQueue->m_DriverCancelable.m_RequestCount;
        m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        _InterlockedExchange64(
          (volatile __int64 *)&m_Irp->CancelRoutine,
          (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
        if ( !m_Irp->Cancel || !_InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, 0LL) )
        {
          inserted = 0;
          goto LABEL_40;
        }
        Flink = p_ListEntry->Flink;
        if ( p_ListEntry->Flink->Blink == p_ListEntry )
        {
          v25 = m_Irp->Tail.Overlay.ListEntry.Blink;
          if ( v25->Flink == p_ListEntry )
          {
            v25->Flink = Flink;
            Flink->Blink = v25;
            m_Irp->Tail.Overlay.ListEntry.Blink = &m_Irp->Tail.Overlay.ListEntry;
            p_ListEntry->Flink = p_ListEntry;
            --m_IoQueue->m_DriverCancelable.m_RequestCount;
            if ( flags != (FxRequest *)-120LL )
            {
              flags->m_CsqContext.Irp = 0LL;
            }
            m_Irp->Tail.Overlay.DriverContext[3] = 0LL;
            v26 = flags->__vftable;
            flags->m_IrpQueue = 0LL;
            inserted = -1073741536;
            v26->Release(flags, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
LABEL_40:
            if ( inserted >= 0 )
            {
              if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
                && (v28 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
              {
                FxVerifierLock::Unlock(v28, v12, (unsigned __int8)p_ListEntry);
              }
              else
              {
                KeReleaseSpinLock(&m_IoQueue->m_NPLock.m_Lock, v12);
              }
              return (unsigned int)inserted;
            }
            goto LABEL_48;
          }
        }
      }
      __fastfail(3u);
    }
  }
  WPP_IFR_SF_qd(m_Globals, 2u, 0x10u, 0x53u, WPP_FxRequestApi_cpp_Traceguids, (const void *)Request, -1073741808);
  FxVerifierDbgBreakPoint(m_Globals);
  return 3221225488LL;
}
