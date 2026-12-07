/*
 * XREFs of ?CompleteInternal@FxRequest@@AEAAJJ@Z
 * Callers:
 *     ?Complete@FxRequest@@QEAAJJ@Z
 *     ?CompleteWithInformation@FxRequest@@QEAAJJ_K@Z
 *     ?DispatchRequestToDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfRequestComplete
 *     imp_WdfRequestCompleteWithInformation
 *     imp_WdfRequestCompleteWithPriorityBoost
 * Callees:
 *     ?_DestroyFileObject@FxFileObject@@SAXPEAVFxDevice@@W4_WDF_FILEOBJECT_CLASS@@PEAU_FILE_OBJECT@@@Z
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     ?DecrementOpenHandleCount@FxPkgGeneral@@AEAAXXZ
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?EarlyDispose@FxObject@@QEAAEXZ
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?PostProcessCompletionForReserved@FxRequest@@AEAAXW4FxRequestCompletionState@@PEAVFxIoQueue@@@Z
 *     ?RemoveChildObjectInternal@FxObject@@AEAAJPEAV1@@Z
 *     ?SetObjectStateLocked@FxObject@@AEAAXW4FxObjectState@@@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyCompleteInternal@FxRequest@@AEAAXPEAU_FX_DRIVER_GLOBALS@@J@Z
 *     ?Vf_VerifyValidateCompletedRequest@FxIoQueue@@QEAAXPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqDqq
 *     WPP_IFR_SF_qqLL
 *     WPP_IFR_SF_qqqi
 */

__int64 __fastcall FxRequest::CompleteInternal(FxRequest *this, unsigned int Status, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r15
  _IRP *_a2; // rdi
  _IRP *m_Irp; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned __int8 *p_m_Reserved; // r12
  FxRequestCompletionState m_CompletionState; // r14d
  FxIoQueue *m_IoQueue; // rbp
  FxRequestContext *m_RequestContext; // rcx
  _IRP *v13; // rcx
  FxDeviceBase *m_DeviceBase; // r15
  unsigned __int8 v15; // r8
  _FX_DRIVER_GLOBALS *v16; // rdx
  KIRQL v17; // r9
  _LIST_ENTRY *v18; // rcx
  _LIST_ENTRY *v19; // rdx
  _LIST_ENTRY *v20; // r8
  $F6CE37FD2DA07C1169E1DA96ECEB878B *v21; // r14
  _FX_DRIVER_GLOBALS *v23; // rdx
  KIRQL v24; // r9
  _LIST_ENTRY *p_m_OwnerListEntry2; // rcx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *Blink; // r8
  FxRequest_vtbl *v28; // rax
  __int64 p_irp; // rdx
  __int64 v30; // r8
  FxRequest *v31; // rcx
  const void *_a1; // rcx
  __int64 v33; // r8
  FxVerifierDownlevelOption v34; // r9d
  $B7319C174D71D5E01ED14D50BDD4ECF9 *v35; // r12
  WDFMEMORY__ *id; // rsi
  FxRequestSystemBuffer *p_m_SystemBuffer; // rdi
  WDFMEMORY__ *flags; // rax
  unsigned __int16 *p_m_ObjectSize; // r13
  ULONG_PTR v40; // r14
  const void *v41; // rcx
  bool v42; // zf
  unsigned int v43; // edx
  FxPkgGeneral *m_Lock; // rdi
  unsigned int v45; // r12d
  FxVerifierLock *v46; // rcx
  FxVerifierLock *v47; // rcx
  FxVerifierLock *v48; // rcx
  FxVerifierLock *v49; // rcx
  KIRQL v50; // al
  FxObject *m_ParentObject; // rcx
  KIRQL v52; // r13
  _FX_DRIVER_GLOBALS *v53; // rdx
  _FX_DRIVER_GLOBALS *v54; // rcx
  const void *v55; // rdx
  FxTagTracker *m_DeviceObject; // rcx
  __int64 v57; // rbp
  _MDL *level; // rsi
  const void *v59; // rdi
  WDFMEMORY__ *v60; // rax
  unsigned __int8 v61; // dl
  unsigned int v62; // r8d
  _LIST_ENTRY *v63; // rcx
  __int64 v64; // rbp
  _MDL *v65; // rsi
  const void *v66; // rdi
  WDFMEMORY__ *v67; // rax
  unsigned __int8 v68; // dl
  unsigned int v69; // r8d
  const _GUID *traceGuid; // [rsp+20h] [rbp-88h]
  const _GUID *traceGuida; // [rsp+20h] [rbp-88h]
  unsigned __int16 *v72; // [rsp+50h] [rbp-58h]
  unsigned __int64 v73; // [rsp+58h] [rbp-50h]
  FxIrp irp; // [rsp+B0h] [rbp+8h] BYREF
  unsigned __int8 PreviousIrql; // [rsp+B8h] [rbp+10h] BYREF
  unsigned __int16 *v76; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v77; // [rsp+C8h] [rbp+20h]

  m_Globals = this->m_Globals;
  _a2 = this->m_Irp.m_Irp;
  m_Irp = _a2;
  if ( !m_Globals->FxVerifierOn
    || (FxRequest::Vf_VerifyCompleteInternal(this, (_FX_DRIVER_GLOBALS *)_a2, Status),
        m_Irp = this->m_Irp.m_Irp,
        !m_Globals->FxVerifierOn) )
  {
    this->m_Completed = 1;
  }
  CurrentStackLocation = m_Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14
    && (CurrentStackLocation->Parameters.Read.ByteOffset.LowPart & 3) == 0
    && m_Irp->RequestorMode == 1
    && !CurrentStackLocation->Parameters.Read.Length
    && (m_Irp->Flags & 0x40) != 0 )
  {
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qq(m_Globals, 2u, 0x10u, 0x10u, WPP_FxRequest_cpp_Traceguids, _a1, _a2);
    if ( this->m_Irp.m_Irp->IoStatus.Information )
    {
      FxVerifierDbgBreakPoint(m_Globals);
    }
    this->m_Irp.m_Irp->Flags &= ~0x40u;
  }
  if ( (Status & 0xFFF0000) == 0x200000 )
  {
    WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x11u, WPP_FxRequest_cpp_Traceguids, Status);
    if ( Status != -1071644156 )
    {
      if ( Status == -1071644159 )
      {
        Status = -1073741595;
        goto LABEL_98;
      }
      if ( Status == -1071644140 )
      {
        Status = -1073741670;
LABEL_98:
        WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x13u, WPP_FxRequest_cpp_Traceguids, Status);
        goto LABEL_5;
      }
      if ( Status != -1071644157 )
      {
        if ( Status != -1071644150 && Status != -1071644141 )
        {
          WPP_IFR_SF_D(m_Globals, 2u, 0x10u, 0x12u, WPP_FxRequest_cpp_Traceguids, Status);
        }
        Status = -1073741808;
        goto LABEL_98;
      }
    }
    Status = -2147483631;
    goto LABEL_98;
  }
LABEL_5:
  if ( this->m_IrpAllocation && !this->m_CanComplete )
  {
    FxVerifierDbgBreakPoint(m_Globals);
  }
  p_m_Reserved = &this->m_Reserved;
  m_CompletionState = this->m_CompletionState;
  m_IoQueue = this->m_IoQueue;
  if ( !this->m_IrpAllocation )
  {
    this->m_CompletionState = 0;
    if ( !*p_m_Reserved )
    {
      this->m_IoQueue = 0LL;
    }
  }
  m_RequestContext = this->m_RequestContext;
  if ( m_RequestContext )
  {
    m_RequestContext->ReleaseAndRestore(m_RequestContext, this);
  }
  if ( !this->m_Presented )
  {
    FxObject::ClearEvtCallbacks(this);
  }
  if ( !*p_m_Reserved && !this->m_IrpAllocation )
  {
    if ( !FxObject::EarlyDispose(this) )
    {
      v53 = this->m_Globals;
      if ( v53->FxVerifierOn )
      {
        FxRequest::Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred(this, v53, v33, v34);
      }
    }
    FxObject::DestroyChildren(this);
  }
  if ( this->m_IrpReferenceCount )
  {
    v35 = &this->235;
    if ( (this->m_RequestBaseFlags & 2) != 0 || (v35->m_RequestBaseStaticFlags & 2) != 0 )
    {
      id = this->m_OutputBuffer.GetHandle(&this->m_OutputBuffer);
    }
    else
    {
      id = 0LL;
    }
    if ( (this->m_RequestBaseFlags & 1) != 0 || (v35->m_RequestBaseStaticFlags & 1) != 0 )
    {
      p_m_SystemBuffer = &this->m_SystemBuffer;
      flags = this->m_SystemBuffer.GetHandle(&this->m_SystemBuffer);
    }
    else
    {
      flags = 0LL;
      p_m_SystemBuffer = &this->m_SystemBuffer;
    }
    p_m_ObjectSize = &this->m_ObjectSize;
    v40 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
    v41 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v41 = 0LL;
    }
    WPP_IFR_SF_qqDqq(
      m_Globals,
      this->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction,
      (unsigned int)this->m_Irp.m_Irp,
      0,
      traceGuid,
      v41,
      this->m_Irp.m_Irp,
      this->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->MajorFunction,
      flags,
      id);
    v42 = (this->m_RequestBaseFlags & 1) == 0;
    v76 = &this->m_ObjectSize;
    v77 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
    if ( v42 )
    {
      if ( (v35->m_RequestBaseStaticFlags & 1) == 0 )
      {
LABEL_70:
        v72 = &this->m_ObjectSize;
        v73 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( (this->m_RequestBaseFlags & 2) != 0 || (v72 = v76, v73 = v77, (v35->m_RequestBaseStaticFlags & 2) != 0) )
        {
          v57 = this->m_OutputBuffer.GetBufferSize(&this->m_OutputBuffer);
          level = this->m_OutputBuffer.GetMdl(&this->m_OutputBuffer);
          v59 = (const void *)this->m_OutputBuffer.GetBuffer(&this->m_OutputBuffer);
          v60 = this->m_OutputBuffer.GetHandle(&this->m_OutputBuffer);
          WPP_IFR_SF_qqqi(m_Globals, v61, v62, 0x16u, traceGuida, v60, v59, level, v57);
          p_m_ObjectSize = v72;
          v40 = v73;
        }
        if ( !*p_m_ObjectSize )
        {
          v40 = 0LL;
        }
        FxVerifierBugCheckWorker(m_Globals, WDF_VERIFIER_FATAL_ERROR, v40, this->m_IrpReferenceCount);
      }
      v76 = &this->m_ObjectSize;
      v35 = &this->235;
      v77 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
    }
    v64 = p_m_SystemBuffer->GetBufferSize(p_m_SystemBuffer);
    v65 = p_m_SystemBuffer->GetMdl(p_m_SystemBuffer);
    v66 = (const void *)p_m_SystemBuffer->GetBuffer(p_m_SystemBuffer);
    v67 = this->m_SystemBuffer.GetHandle(&this->m_SystemBuffer);
    WPP_IFR_SF_qqqi(m_Globals, v68, v69, 0x15u, traceGuida, v67, v66, v65, v64);
    goto LABEL_70;
  }
  irp.m_Irp = _a2;
  _a2->IoStatus.Status = Status;
  if ( this->m_IrpAllocation )
  {
    if ( m_CompletionState == FxRequestCompletionStateQueue )
    {
      v23 = m_IoQueue->m_Globals;
      PreviousIrql = 0;
      if ( v23->FxVerifierOn )
      {
        FxIoQueue::Vf_VerifyValidateCompletedRequest(m_IoQueue, v23, this);
      }
      if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
        && (v48 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v48, &PreviousIrql, a3);
        v24 = PreviousIrql;
      }
      else
      {
        v24 = KeAcquireSpinLockRaiseToDpc(&m_IoQueue->m_NPLock.m_Lock);
      }
      p_m_OwnerListEntry2 = &this->m_OwnerListEntry2;
      Flink = this->m_OwnerListEntry2.Flink;
      if ( Flink->Blink != &this->m_OwnerListEntry2 )
      {
        goto LABEL_125;
      }
      Blink = this->m_OwnerListEntry2.Blink;
      if ( Blink->Flink != p_m_OwnerListEntry2 )
      {
        goto LABEL_125;
      }
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      this->m_OwnerListEntry2.Blink = &this->m_OwnerListEntry2;
      p_m_OwnerListEntry2->Flink = p_m_OwnerListEntry2;
      ++m_IoQueue->m_TwoPhaseCompletions;
      if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
        && (v49 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Unlock(v49, v24, (unsigned __int8)Blink);
      }
      else
      {
        KeReleaseSpinLock(&m_IoQueue->m_NPLock.m_Lock, v24);
      }
    }
    else if ( m_IoQueue )
    {
      FxObject::AddRef(this, (void *)0x706D6F43, 995, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    }
    v28 = this->__vftable;
    p_irp = 1129464644LL;
    v30 = 1001LL;
    v31 = this;
LABEL_50:
    v28->Release(v31, (void *)p_irp, v30, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    return Status;
  }
  v13 = irp.m_Irp;
  this->m_Irp.m_Irp = 0LL;
  if ( v13->Tail.Overlay.CurrentStackLocation->MajorFunction )
  {
    m_DeviceBase = 0LL;
  }
  else
  {
    m_DeviceBase = this->m_DeviceBase;
    v43 = _InterlockedIncrement(&m_DeviceBase->m_Refcnt);
    if ( SLOBYTE(m_DeviceBase->m_ObjectFlags) < 0 )
    {
      m_DeviceObject = (FxTagTracker *)m_DeviceBase[-1].m_AttachedDevice.m_DeviceObject;
      if ( m_DeviceObject )
      {
        FxTagTracker::UpdateTagHistory(
          m_DeviceObject,
          &irp,
          858,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
          TagAddRef,
          v43);
      }
    }
    v13 = irp.m_Irp;
    m_Lock = (FxPkgGeneral *)m_DeviceBase[3].m_SpinLock.m_Lock;
    if ( irp.m_Irp->IoStatus.Status < 0 )
    {
      FxFileObject::_DestroyFileObject(
        m_Lock->m_Device,
        (_WDF_FILEOBJECT_CLASS)m_Lock->m_DeviceBase[1].m_DisposeSingleEntry.Next,
        irp.m_Irp->Tail.Overlay.CurrentStackLocation->FileObject);
      FxPkgGeneral::DecrementOpenHandleCount(m_Lock);
      v13 = irp.m_Irp;
    }
  }
  IofCompleteRequest(v13, this->m_PriorityBoost);
  irp.m_Irp = 0LL;
  if ( this->m_Reserved )
  {
    FxRequest::PostProcessCompletionForReserved(this, m_CompletionState, m_IoQueue);
    goto LABEL_35;
  }
  if ( m_CompletionState == FxRequestCompletionStateNone )
  {
    v45 = _InterlockedIncrement(&this->m_Refcnt);
    if ( SLOBYTE(this->m_ObjectFlags) < 0 )
    {
      v63 = this[-1].m_OwnerListEntry2.Blink;
      if ( v63 )
      {
        FxTagTracker::UpdateTagHistory(
          (FxTagTracker *)v63,
          (void *)0x706D6F43,
          925,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
          TagAddRef,
          v45);
      }
    }
    this->DeleteObject(this);
    goto LABEL_35;
  }
  if ( (m_CompletionState & 0x80u) == 0 )
  {
    v16 = m_IoQueue->m_Globals;
    PreviousIrql = 0;
    if ( v16->FxVerifierOn )
    {
      FxIoQueue::Vf_VerifyValidateCompletedRequest(m_IoQueue, v16, this);
    }
    if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
      && (v46 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Lock(v46, &PreviousIrql, v15);
      v17 = PreviousIrql;
    }
    else
    {
      v17 = KeAcquireSpinLockRaiseToDpc(&m_IoQueue->m_NPLock.m_Lock);
    }
    v18 = &this->m_OwnerListEntry2;
    v19 = this->m_OwnerListEntry2.Flink;
    if ( v19->Blink == &this->m_OwnerListEntry2 )
    {
      v20 = this->m_OwnerListEntry2.Blink;
      if ( v20->Flink == v18 )
      {
        v20->Flink = v19;
        v19->Blink = v20;
        this->m_OwnerListEntry2.Blink = &this->m_OwnerListEntry2;
        v18->Flink = v18;
        --m_IoQueue->m_DriverIoCount;
        if ( m_IoQueue->m_Dispatching )
        {
          if ( SLOBYTE(m_IoQueue->m_ObjectFlags) < 0
            && (v47 = *(FxVerifierLock **)&m_IoQueue[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
          {
            FxVerifierLock::Unlock(v47, v17, (unsigned __int8)v20);
          }
          else
          {
            KeReleaseSpinLock(&m_IoQueue->m_NPLock.m_Lock, v17);
          }
        }
        else
        {
          FxIoQueue::DispatchEvents(m_IoQueue, v17, 0LL);
        }
        goto LABEL_32;
      }
    }
LABEL_125:
    __fastfail(3u);
  }
LABEL_32:
  this->m_ObjectFlags |= 4u;
  v21 = &this->24;
  if ( this->m_ParentObject )
  {
    v50 = KeAcquireSpinLockRaiseToDpc(&this->m_SpinLock.m_Lock);
    m_ParentObject = this->m_ParentObject;
    v21 = &this->24;
    v52 = v50;
    if ( m_ParentObject )
    {
      if ( (unsigned int)FxObject::RemoveChildObjectInternal(m_ParentObject, this) == -1073741738 )
      {
        FxObject::SetObjectStateLocked(this, 8u);
        KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v52);
        goto LABEL_35;
      }
      v21 = &this->24;
      this->m_ParentObject = 0LL;
    }
    KeReleaseSpinLock(&this->m_SpinLock.m_Lock, v52);
  }
  if ( _bittest16((const signed __int16 *)&this->24, 9u) )
  {
    v54 = this->m_Globals;
    if ( v54->FxVerboseOn )
    {
      v55 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v55 = 0LL;
      }
      WPP_IFR_SF_qqLL(v54, 5u, 0x14u, 0xAu, WPP_FxObject_hpp_Traceguids, this, v55, this->m_ObjectState, 0xAu);
    }
    if ( SLOBYTE(v21->m_ObjectFlags) < 0 )
    {
      *((_BYTE *)this + _InterlockedIncrement((volatile signed __int32 *)&this[-1].m_ForwardProgressQueue) - 32) = 10;
    }
  }
  this->m_ObjectState = 10;
  FxObject::DestroyChildren(this);
  this->Release(this, 0LL, 1248, "minkernel\\wdf\\framework\\shared\\object\\fxobjectstatemachine.cpp");
LABEL_35:
  if ( m_DeviceBase )
  {
    v28 = (FxRequest_vtbl *)m_DeviceBase->FxNonPagedObject::FxObject::__vftable;
    p_irp = (__int64)&irp;
    v30 = 879LL;
    v31 = (FxRequest *)m_DeviceBase;
    goto LABEL_50;
  }
  return Status;
}
