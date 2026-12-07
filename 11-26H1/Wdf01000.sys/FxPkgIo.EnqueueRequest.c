/*
 * XREFs of ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 * Callers:
 *     imp_WdfDeviceEnqueueRequest
 * Callees:
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?HasContext@FxRequestBase@@QEAAEXZ
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?PostProcessSendAndForget@FxRequest@@QEAAXXZ
 *     ?PreProcessSendAndForget@FxRequest@@QEAAXXZ
 *     ?SetCompletionState@FxRequest@@QEAA?AW4FxRequestCompletionState@@W42@@Z
 *     ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyEnqueueRequestRestoreFlags@FxPkgIo@@QEAAXPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@F@Z
 *     ?Vf_VerifyEnqueueRequestUpdateFlags@FxPkgIo@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@PEAF@Z
 *     ?Vf_VerifyInsertIrpQueue@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIrpQueue@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qLsqd
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxPkgIo::EnqueueRequest(FxPkgIo *this, unsigned __int64 Device, FxRequest *pRequest)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  const void *_a3; // r14
  __int16 v5; // r15
  __int64 result; // rax
  FxIoQueue *m_InternalContext; // rbx
  int MajorFunction; // edx
  int v12; // edx
  int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned __int8 m_CompletionState; // al
  char m_ObjectFlags; // al
  unsigned __int16 v18; // r9
  KIRQL v19; // r13
  unsigned int _a4; // edx
  _FX_DRIVER_GLOBALS *v21; // rdx
  FxIrpQueue *p_m_Queue; // rbp
  unsigned int v23; // edx
  _IRP *m_Irp; // rdx
  $6AFA8965930ADA3D50583951CD3D1CF0 *v25; // rcx
  _LIST_ENTRY *v26; // rax
  _LIST_ENTRY *p_ListEntry; // r8
  int v28; // ebp
  const void *v29; // rax
  const char *_a5; // rcx
  int v31; // ebp
  unsigned __int8 v32; // r8
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *v34; // rax
  FxRequest_vtbl *v35; // rax
  FxRequest *v36; // rcx
  __int64 v37; // rdx
  unsigned __int8 v38; // r8
  _FX_DRIVER_GLOBALS *v39; // rdx
  FxPkgIo *v40; // rcx
  FxVerifierLock *v41; // rcx
  FxTagTracker *Blink; // rcx
  _LIST_ENTRY *v43; // rcx
  _LIST_ENTRY *v44; // rcx
  FxVerifierLock *v45; // rcx
  unsigned __int16 v46; // ax
  const void *v47; // rcx
  const void *v48; // r13
  unsigned __int16 v49; // ax
  const void *v50; // r13
  const void *v51; // rcx
  unsigned int v52; // r12d
  unsigned __int8 v53; // r8
  const void *v54; // rcx
  FxVerifierLock *v55; // rcx
  _LIST_ENTRY *v56; // rcx
  const void *v57; // rcx
  const _GUID *RefType; // [rsp+20h] [rbp-68h]
  __int16 origVerifierFlags; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int8 m_IrpAllocation; // [rsp+A0h] [rbp+18h]

  m_Globals = this->m_Globals;
  _a3 = 0LL;
  v5 = 0;
  origVerifierFlags = 0;
  if ( m_Globals->FxVerboseOn )
  {
    v57 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !pRequest->m_ObjectSize )
    {
      v57 = 0LL;
    }
    WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x12u, WPP_FxPkgIo_cpp_Traceguids, v57);
  }
  if ( m_Globals->FxVerifierOn )
  {
    result = FxPkgIo::Vf_VerifyEnqueueRequestUpdateFlags(this, m_Globals, pRequest, &origVerifierFlags);
    if ( (int)result < 0 )
    {
      return result;
    }
    v5 = origVerifierFlags;
  }
  m_InternalContext = (FxIoQueue *)pRequest->m_InternalContext;
  pRequest->m_InternalContext = 0LL;
  if ( !m_InternalContext )
  {
    m_InternalContext = this->m_DispatchTable[pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction];
    if ( !m_InternalContext )
    {
      if ( !this->m_Filter )
      {
        v31 = -1073741808;
        v46 = *(_WORD *)(Device + 10);
        v47 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !pRequest->m_ObjectSize )
        {
          v47 = 0LL;
        }
        v48 = (const void *)(Device ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !v46 )
        {
          v48 = 0LL;
        }
        WPP_IFR_SF_qqd(m_Globals, 2u, 0xDu, 0x13u, WPP_FxPkgIo_cpp_Traceguids, v48, v47, 0xC0000010);
LABEL_91:
        FxVerifierDbgBreakPoint(m_Globals);
$Error:
        if ( m_Globals->FxVerifierOn )
        {
          FxPkgIo::Vf_VerifyEnqueueRequestRestoreFlags(v40, v39, pRequest, v5);
        }
        return (unsigned int)v31;
      }
$Forward:
      if ( !FxRequestBase::HasContext(pRequest) )
      {
        FxRequest::PreProcessSendAndForget(v36);
        IofCallDriver(*(PDEVICE_OBJECT *)(Device + 152), pRequest->m_Irp.m_Irp);
        FxRequest::PostProcessSendAndForget(pRequest, v37, v38);
        return 0LL;
      }
      v31 = -1073741808;
      v49 = *(_WORD *)(Device + 10);
      v50 = (const void *)(Device ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v49 )
      {
        v50 = 0LL;
      }
      v51 = (const void *)((unsigned __int64)v36 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !pRequest->m_ObjectSize )
      {
        v51 = 0LL;
      }
      WPP_IFR_SF_qqd(m_Globals, 2u, 0xDu, 0x14u, WPP_FxPkgIo_cpp_Traceguids, v51, v50, 0xC0000010);
      goto LABEL_91;
    }
  }
  if ( this->m_Filter
    && m_InternalContext == this->m_DefaultQueue
    && m_InternalContext->m_Type != WdfIoQueueDispatchManual
    && !m_InternalContext->m_IoDefault.Method )
  {
    MajorFunction = pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction;
    if ( MajorFunction == 15 )
    {
      if ( !m_InternalContext->m_IoInternalDeviceControl.Method )
      {
        goto $Forward;
      }
    }
    else
    {
      if ( !pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction )
      {
        goto $Forward;
      }
      v12 = MajorFunction - 3;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 10 || !m_InternalContext->m_IoDeviceControl.Method )
          {
            goto $Forward;
          }
        }
        else if ( !m_InternalContext->m_IoWrite.Method )
        {
          goto $Forward;
        }
      }
      else if ( !m_InternalContext->m_IoRead.Method )
      {
        goto $Forward;
      }
    }
  }
  v14 = _InterlockedIncrement(&m_InternalContext->m_Refcnt);
  if ( SLOBYTE(m_InternalContext->m_ObjectFlags) < 0 )
  {
    Blink = (FxTagTracker *)m_InternalContext[-1].m_PowerIdle.m_Event.Header.WaitListHead.Blink;
    if ( Blink )
    {
      FxTagTracker::UpdateTagHistory(Blink, 0LL, 0, 0LL, TagAddRef, v14);
    }
  }
  v15 = _InterlockedIncrement(&pRequest->m_Refcnt);
  if ( SLOBYTE(pRequest->m_ObjectFlags) < 0 )
  {
    v43 = pRequest[-1].m_OwnerListEntry2.Blink;
    if ( v43 )
    {
      FxTagTracker::UpdateTagHistory(
        (FxTagTracker *)v43,
        (void *)0x74617453,
        690,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp",
        TagAddRef,
        v15);
    }
  }
  if ( pRequest->m_Completed )
  {
    v54 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !pRequest->m_ObjectSize )
    {
      v54 = 0LL;
    }
    WPP_IFR_SF_q(pRequest->m_Globals, 2u, 0x10u, 0x27u, WPP_FxRequest_cpp_Traceguids, v54);
    FxVerifierDbgBreakPoint(pRequest->m_Globals);
  }
  else
  {
    m_CompletionState = pRequest->m_CompletionState;
    pRequest->m_CompletionState = 0;
    if ( m_CompletionState )
    {
      pRequest->Release(pRequest, (void *)1952543827, 1813, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    }
  }
  m_ObjectFlags = m_InternalContext->m_ObjectFlags;
  LOBYTE(origVerifierFlags) = 0;
  if ( m_ObjectFlags < 0 && (v41 = *(FxVerifierLock **)&m_InternalContext[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v41, (unsigned __int8 *)&origVerifierFlags, (unsigned __int8)pRequest);
    v19 = origVerifierFlags;
  }
  else
  {
    v19 = KeAcquireSpinLockRaiseToDpc(&m_InternalContext->m_NPLock.m_Lock);
    LOBYTE(origVerifierFlags) = v19;
  }
  _a4 = m_InternalContext->m_QueueState;
  if ( (_a4 & 1) != 0 )
  {
    v21 = pRequest->m_Globals;
    p_m_Queue = &m_InternalContext->m_Queue;
    m_IrpAllocation = pRequest->m_IrpAllocation;
    if ( v21->FxVerifierOn && (int)FxRequest::Vf_VerifyInsertIrpQueue(pRequest, v21, &m_InternalContext->m_Queue) < 0 )
    {
      pRequest->m_IoQueue = m_InternalContext;
      goto LABEL_93;
    }
    v23 = _InterlockedIncrement(&pRequest->m_Refcnt);
    if ( SLOBYTE(pRequest->m_ObjectFlags) < 0 )
    {
      v44 = pRequest[-1].m_OwnerListEntry2.Blink;
      if ( v44 )
      {
        FxTagTracker::UpdateTagHistory(
          (FxTagTracker *)v44,
          (void *)0x75657551,
          1900,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
          TagAddRef,
          v23);
      }
    }
    m_Irp = pRequest->m_Irp.m_Irp;
    v25 = &pRequest->120;
    pRequest->m_IrpQueue = p_m_Queue;
    if ( pRequest == (FxRequest *)-120LL )
    {
      m_Irp->Tail.Overlay.DriverContext[3] = p_m_Queue;
    }
    else
    {
      m_Irp->Tail.Overlay.DriverContext[3] = v25;
      pRequest->m_CsqContext.Irp = m_Irp;
      pRequest->m_CsqContext.Csq = (_IO_CSQ *)p_m_Queue;
      v25->m_CsqContext.Type = 1;
    }
    v26 = m_InternalContext->m_Queue.m_Queue.Blink;
    p_ListEntry = &m_Irp->Tail.Overlay.ListEntry;
    if ( (FxIrpQueue *)v26->Flink == p_m_Queue )
    {
      m_Irp->Tail.Overlay.ListEntry.Blink = v26;
      p_ListEntry->Flink = &p_m_Queue->m_Queue;
      v26->Flink = p_ListEntry;
      m_InternalContext->m_Queue.m_Queue.Blink = p_ListEntry;
      ++m_InternalContext->m_Queue.m_RequestCount;
      m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      _InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, (__int64)FxIrpQueue::_WdmCancelRoutineInternal);
      if ( !m_Irp->Cancel || !_InterlockedExchange64((volatile __int64 *)&m_Irp->CancelRoutine, 0LL) )
      {
        v28 = 0;
        goto LABEL_48;
      }
      Flink = p_ListEntry->Flink;
      if ( p_ListEntry->Flink->Blink == p_ListEntry )
      {
        v34 = m_Irp->Tail.Overlay.ListEntry.Blink;
        if ( v34->Flink == p_ListEntry )
        {
          v34->Flink = Flink;
          Flink->Blink = v34;
          m_Irp->Tail.Overlay.ListEntry.Blink = &m_Irp->Tail.Overlay.ListEntry;
          p_ListEntry->Flink = p_ListEntry;
          --m_InternalContext->m_Queue.m_RequestCount;
          if ( pRequest != (FxRequest *)-120LL )
          {
            pRequest->m_CsqContext.Irp = 0LL;
          }
          m_Irp->Tail.Overlay.DriverContext[3] = 0LL;
          v35 = pRequest->__vftable;
          pRequest->m_IrpQueue = 0LL;
          v28 = -1073741536;
          v35->Release(pRequest, (void *)1969583441, 1916, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
LABEL_48:
          pRequest->m_IoQueue = m_InternalContext;
          if ( v28 >= 0 )
          {
            if ( m_InternalContext->m_Queue.m_RequestCount == 1
              || m_InternalContext->m_ForceTransitionFromEmptyWhenAddingNewRequest )
            {
              FxIoQueue::SetTransitionFromEmpty(m_InternalContext);
            }
LABEL_51:
            if ( m_IrpAllocation && m_InternalContext->m_Dispatching )
            {
              FxNonPagedObject::Unlock(m_InternalContext, v19, (unsigned __int8)p_ListEntry);
            }
            else
            {
              FxIoQueue::DispatchEvents(m_InternalContext, v19, 0LL, v18);
            }
            v31 = 0;
            goto LABEL_54;
          }
LABEL_93:
          v52 = _InterlockedIncrement(&pRequest->m_Refcnt);
          if ( SLOBYTE(pRequest->m_ObjectFlags) < 0 )
          {
            v56 = pRequest[-1].m_OwnerListEntry2.Blink;
            if ( v56 )
            {
              FxTagTracker::UpdateTagHistory(
                (FxTagTracker *)v56,
                (void *)0x75657551,
                2459,
                "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
                TagAddRef,
                v52);
            }
          }
          FxIoQueue::CancelForQueue(m_InternalContext, pRequest, v19);
          if ( SLOBYTE(m_InternalContext->m_ObjectFlags) < 0
            && (v55 = *(FxVerifierLock **)&m_InternalContext[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
          {
            FxVerifierLock::Lock(v55, (unsigned __int8 *)&origVerifierFlags, v53);
            v19 = origVerifierFlags;
          }
          else
          {
            v19 = KeAcquireSpinLockRaiseToDpc(&m_InternalContext->m_NPLock.m_Lock);
          }
          goto LABEL_51;
        }
      }
    }
    __fastfail(3u);
  }
  v29 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
  _a5 = "power stopping (Drain) in progress,";
  if ( !pRequest->m_ObjectSize )
  {
    v29 = 0LL;
  }
  if ( (_a4 & 0x10000) == 0 )
  {
    _a5 = id;
  }
  if ( m_InternalContext->m_ObjectSize )
  {
    _a3 = (const void *)((unsigned __int64)m_InternalContext ^ 0xFFFFFFFFFFFFFFF8uLL);
  }
  v31 = -1071644156;
  WPP_IFR_SF_qLsqd(m_InternalContext->m_Globals, 3u, (unsigned int)id, 0x2Bu, RefType, _a3, _a4, _a5, v29, -1071644156);
  if ( SLOBYTE(m_InternalContext->m_ObjectFlags) < 0
    && (v45 = *(FxVerifierLock **)&m_InternalContext[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Unlock(v45, v19, v32);
  }
  else
  {
    KeReleaseSpinLock(&m_InternalContext->m_NPLock.m_Lock, v19);
  }
LABEL_54:
  m_InternalContext->Release(m_InternalContext, 0LL, 0, 0LL);
  if ( v31 < 0 )
  {
    FxRequest::SetCompletionState(pRequest, FxRequestCompletionStateIoPkg);
    pRequest->Release(
      pRequest,
      (void *)1952543827,
      722,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
    goto $Error;
  }
  return (unsigned int)v31;
}
