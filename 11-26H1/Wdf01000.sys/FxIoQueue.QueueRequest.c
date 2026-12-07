/*
 * XREFs of ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 * Callers:
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?Release@FxRequest@@UEAAKPEAXJPEBD@Z
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?VerifyRequestIsNotCompleted@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_qLsqd
 *     WPP_IFR_SF_qq
 */

__int64 __fastcall FxIoQueue::QueueRequest(FxIoQueue *this, FxRequest *pRequest, unsigned __int8 a3)
{
  char m_ObjectFlags; // al
  unsigned __int8 v6; // si
  unsigned __int8 v7; // r8
  unsigned __int16 v8; // r9
  _FX_IO_QUEUE_STATE m_QueueState; // ecx
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  _FX_DRIVER_GLOBALS *v12; // r10
  unsigned __int8 v13; // r8
  FxDeviceBase *m_DeviceBase; // rbx
  _FX_DRIVER_GLOBALS *v15; // rcx
  char m_Globals_high; // al
  FxVerifierLock *v17; // rcx
  FxVerifierLock *v18; // rcx
  const void *_a1; // rbp
  const void *_a2; // rdx
  unsigned __int8 v21; // r8
  unsigned __int8 v22; // r8
  const void *v23; // r11
  const char *_a5; // r8
  const void *v25; // rdx
  const void *v26; // rdx
  const _GUID *traceGuid; // [rsp+20h] [rbp-48h]
  unsigned __int8 irql; // [rsp+70h] [rbp+8h] BYREF
  FxRequest *Request; // [rsp+78h] [rbp+10h] BYREF

  Request = pRequest;
  m_ObjectFlags = this->m_ObjectFlags;
  irql = 0;
  if ( m_ObjectFlags < 0 && (v17 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v17, &irql, a3);
    v6 = irql;
  }
  else
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  if ( pRequest->m_Reserved )
  {
    FxObject::AddRef(
      pRequest,
      (void *)0x50647746,
      2311,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
  }
  m_QueueState = this->m_QueueState;
  if ( (m_QueueState & 1) != 0 )
  {
    m_Globals = this->m_Globals;
    if ( m_Globals->FxVerboseOn )
    {
      _a1 = 0LL;
      _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        _a2 = 0LL;
      }
      if ( pRequest->m_ObjectSize )
      {
        _a1 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x2Au, WPP_FxIoQueue_cpp_Traceguids, _a1, _a2);
    }
    if ( pRequest->m_Globals->FxVerifierIO )
    {
      irql = 0;
      FxNonPagedObject::Lock(pRequest, &irql, v7);
      FxRequest::VerifyRequestIsNotCompleted(pRequest, pRequest->m_Globals);
      FxNonPagedObject::Unlock(pRequest, irql, v21);
    }
    pRequest->m_Irp.m_Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    if ( pRequest->m_Reserved && this->m_Dispatching )
    {
      FxIoQueue::InsertNewRequestLocked(this, &Request, v6);
      FxNonPagedObject::Unlock(this, v6, v22);
    }
    else
    {
      FxIoQueue::DispatchEvents(this, v6, pRequest, v8);
    }
    return 259LL;
  }
  else
  {
    v12 = this->m_Globals;
    if ( v12->FxVerboseOn )
    {
      if ( pRequest->m_ObjectSize )
      {
        v23 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
      }
      else
      {
        v23 = 0LL;
      }
      _a5 = "power stopping (Drain) in progress,";
      if ( (m_QueueState & 0x10000) == 0 )
      {
        _a5 = id;
      }
      v25 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v25 = 0LL;
      }
      WPP_IFR_SF_qLsqd(v12, 5u, (unsigned int)_a5, 0x29u, traceGuid, v25, m_QueueState, _a5, v23, -1073741436);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v18 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Unlock(v18, v6, v7);
    }
    else
    {
      KeReleaseSpinLock(&this->m_NPLock.m_Lock, v6);
    }
    pRequest->m_Irp.m_Irp->IoStatus.Information = 0LL;
    m_DeviceBase = pRequest->m_DeviceBase;
    v15 = pRequest->m_Globals;
    if ( v15->FxVerboseOn )
    {
      v26 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !pRequest->m_ObjectSize )
      {
        v26 = 0LL;
      }
      WPP_IFR_SF_qiid(
        v15,
        5u,
        0x10u,
        0xBu,
        WPP_FxRequest_hpp_Traceguids,
        v26,
        pRequest->m_Irp.m_Irp,
        pRequest->m_Irp.m_Irp->IoStatus.Information,
        -1073741436);
    }
    if ( m_DeviceBase )
    {
      m_Globals_high = HIBYTE(m_DeviceBase[1].m_Globals);
    }
    else
    {
      m_Globals_high = 0;
    }
    pRequest->m_PriorityBoost = m_Globals_high;
    FxRequest::CompleteInternal(pRequest, 0xC0000184, v13);
    pRequest->Release(
      pRequest,
      (void *)1886220099,
      2338,
      "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
    return 3221225860LL;
  }
}
