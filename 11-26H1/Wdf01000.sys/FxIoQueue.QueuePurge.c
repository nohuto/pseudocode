/*
 * XREFs of ?QueuePurge@FxIoQueue@@QEAAJEEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 * Callers:
 *     ?Dispose@FxIoQueue@@UEAAEXZ
 *     ?QueueDrainSynchronously@FxIoQueue@@QEAAJXZ
 *     ?QueuePurgeSynchronously@FxIoQueue@@QEAAJXZ
 *     ?StopProcessingForPower@FxIoQueue@@QEAAXW4FxIoStopProcessingForPowerAction@@@Z
 *     imp_WdfIoQueueDrain
 *     imp_WdfIoQueuePurge
 * Callees:
 *     ?CancelForDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?GetNextRequest@FxRequest@@SAPEAV1@PEAVFxIrpQueue@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?PurgeForwardProgressIrps@FxIoQueue@@AEAAXPEAU_FILE_OBJECT@@@Z
 *     ?SetState@FxIoQueue@@QEAAXW4_FX_IO_QUEUE_SET_STATE@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qq
 *     WPP_IFR_SF_qqd
 */

__int64 __fastcall FxIoQueue::QueuePurge(
        FxIoQueue *this,
        unsigned __int8 CancelQueueRequests,
        unsigned __int8 CancelDriverRequests,
        void (__fastcall *PurgeComplete)(WDFQUEUE__ *, void *),
        void *Context)
{
  char m_ObjectFlags; // al
  _FX_DRIVER_GLOBALS *m_Globals; // r14
  unsigned __int8 v11; // di
  unsigned __int8 v12; // r8
  _WDF_BIND_INFO *WdfBindInfo; // rcx
  unsigned __int64 *p_m_Lock; // r13
  unsigned __int8 v15; // r8
  FxVerifierLock **p_m_DbgFlagIsInitialized; // r12
  unsigned __int8 v17; // di
  _LIST_ENTRY **NextRequest; // rax
  unsigned __int8 v19; // r8
  _LIST_ENTRY **v20; // rsi
  unsigned __int8 v21; // si
  _LIST_ENTRY **v22; // rax
  unsigned __int8 v23; // r8
  _LIST_ENTRY **v24; // rdi
  unsigned __int8 v25; // al
  unsigned __int16 v26; // r9
  void (__fastcall *_a2)(WDFQUEUE__ *, void *); // rdx
  unsigned int v29; // esi
  const void *_a1; // rcx
  unsigned __int8 v31; // r8
  FxVerifierLock *v32; // rcx
  FxVerifierLock *v33; // rcx
  FxVerifierLock *v34; // rcx
  FxVerifierLock *v35; // rcx
  unsigned __int8 v36; // r8
  unsigned int v37; // eax
  FxTagTracker *v38; // rcx
  FxVerifierLock *v39; // rcx
  const void *v40; // r8
  const void *v41; // rdx
  unsigned int v42; // edx
  FxTagTracker *v43; // rcx
  const void *v44; // r8
  const void *v45; // rcx
  const void *v46; // rcx
  unsigned __int8 irql; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int8 v48; // [rsp+88h] [rbp+48h]
  unsigned __int8 v49; // [rsp+90h] [rbp+50h]

  v49 = CancelDriverRequests;
  v48 = CancelQueueRequests;
  m_ObjectFlags = this->m_ObjectFlags;
  m_Globals = this->m_Globals;
  irql = 0;
  if ( m_ObjectFlags < 0 && (v32 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v32, &irql, CancelDriverRequests);
    v11 = irql;
  }
  else
  {
    v11 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    irql = v11;
  }
  if ( this->m_Deleted )
  {
    v29 = -1073741738;
    v44 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v44 = 0LL;
    }
    WPP_IFR_SF_qd(m_Globals, 2u, 0xDu, 0x46u, WPP_FxIoQueue_cpp_Traceguids, v44, -1073741738);
    goto LABEL_37;
  }
  if ( !PurgeComplete )
  {
    goto LABEL_5;
  }
  _a2 = this->m_PurgeComplete.Method;
  if ( _a2 )
  {
    v29 = -1073741808;
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qqd(m_Globals, 2u, 0xDu, 0x47u, WPP_FxIoQueue_cpp_Traceguids, _a1, _a2, 0xC0000010);
LABEL_37:
    FxNonPagedObject::Unlock(this, v11, v31);
    return v29;
  }
  this->m_PurgeCompleteContext = Context;
  this->m_PurgeComplete.Method = PurgeComplete;
LABEL_5:
  FxIoQueue::SetState(this, FxIoQueueClearAcceptRequests);
  if ( CancelQueueRequests )
  {
    if ( CancelDriverRequests )
    {
      WdfBindInfo = m_Globals->WdfBindInfo;
      if ( WdfBindInfo->Version.Major > 1 || WdfBindInfo->Version.Major == 1 && WdfBindInfo->Version.Minor >= 0xB )
      {
        this->m_CancelDispatchedRequests = 1;
      }
    }
  }
  if ( SLOBYTE(this->m_ObjectFlags) < 0
    && (p_m_DbgFlagIsInitialized = (FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized,
        (v35 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL) )
  {
    FxVerifierLock::Unlock(v35, v11, v12);
    p_m_Lock = &this->m_NPLock.m_Lock;
  }
  else
  {
    p_m_Lock = &this->m_NPLock.m_Lock;
    KeReleaseSpinLock(&this->m_NPLock.m_Lock, v11);
    p_m_DbgFlagIsInitialized = (FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized;
  }
  if ( v48 )
  {
    while ( 1 )
    {
      if ( SLOBYTE(this->m_ObjectFlags) < 0 && *p_m_DbgFlagIsInitialized )
      {
        FxVerifierLock::Lock(*p_m_DbgFlagIsInitialized, &irql, v15);
        v17 = irql;
      }
      else
      {
        v17 = KeAcquireSpinLockRaiseToDpc(p_m_Lock);
        irql = v17;
      }
      NextRequest = FxRequest::GetNextRequest(&this->m_Queue);
      v20 = NextRequest;
      if ( !NextRequest )
      {
        break;
      }
      v40 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v40 = 0LL;
      }
      v41 = (const void *)((unsigned __int64)NextRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !*((_WORD *)NextRequest + 5) )
      {
        v41 = 0LL;
      }
      WPP_IFR_SF_qq(m_Globals, 4u, 0xDu, 0x49u, WPP_FxIoQueue_cpp_Traceguids, v41, v40);
      v42 = _InterlockedIncrement((volatile signed __int32 *)v20 + 3);
      if ( *((char *)v20 + 24) < 0 )
      {
        v43 = (FxTagTracker *)*(v20 - 6);
        if ( v43 )
        {
          FxTagTracker::UpdateTagHistory(
            v43,
            (void *)0x75657551,
            4048,
            "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
            TagAddRef,
            v42);
        }
      }
      FxIoQueue::CancelForQueue(this, (FxRequest *)v20, v17);
    }
    if ( m_Globals->FxVerboseOn )
    {
      v45 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v45 = 0LL;
      }
      WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x48u, WPP_FxIoQueue_cpp_Traceguids, v45);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0 && *p_m_DbgFlagIsInitialized )
    {
      FxVerifierLock::Unlock(*p_m_DbgFlagIsInitialized, v17, v19);
    }
    else
    {
      KeReleaseSpinLock(p_m_Lock, v17);
    }
  }
  if ( v49 )
  {
    while ( 1 )
    {
      if ( SLOBYTE(this->m_ObjectFlags) < 0
        && (v34 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v34, &irql, v15);
        v21 = irql;
      }
      else
      {
        v21 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
        irql = v21;
      }
      v22 = FxRequest::GetNextRequest(&this->m_DriverCancelable);
      v24 = v22;
      if ( !v22 )
      {
        break;
      }
      *((_BYTE *)v22 + 215) = 1;
      FxNonPagedObject::Unlock(this, v21, v23);
      v37 = _InterlockedIncrement((volatile signed __int32 *)v24 + 3);
      if ( *((char *)v24 + 24) < 0 )
      {
        v38 = (FxTagTracker *)*(v24 - 6);
        if ( v38 )
        {
          FxTagTracker::UpdateTagHistory(
            v38,
            (void *)0x75657551,
            4093,
            "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
            TagAddRef,
            v37);
        }
      }
      FxIoQueue::CancelForDriver(this, (FxRequest *)v24, v36);
    }
    if ( m_Globals->FxVerboseOn )
    {
      v46 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !this->m_ObjectSize )
      {
        v46 = 0LL;
      }
      WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x4Au, WPP_FxIoQueue_cpp_Traceguids, v46);
    }
    if ( SLOBYTE(this->m_ObjectFlags) < 0
      && (v39 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
    {
      FxVerifierLock::Unlock(v39, v21, v23);
    }
    else
    {
      KeReleaseSpinLock(&this->m_NPLock.m_Lock, v21);
    }
  }
  if ( this->m_SupportForwardProgress )
  {
    FxIoQueue::PurgeForwardProgressIrps(this, 0LL);
  }
  if ( SLOBYTE(this->m_ObjectFlags) < 0
    && (v33 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v33, &irql, v15);
    v25 = irql;
  }
  else
  {
    v25 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  FxIoQueue::DispatchEvents(this, v25, 0LL, v26);
  return 0LL;
}
