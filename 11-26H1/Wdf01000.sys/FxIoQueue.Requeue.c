/*
 * XREFs of ?Requeue@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 * Callers:
 *     imp_WdfRequestRequeue
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?CheckTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetCurrentQueue@FxRequest@@QEAAPEAVFxIoQueue@@XZ
 *     ?InsertHeadIrpQueue@FxRequest@@QEAAJPEAVFxIrpQueue@@PEAK@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?RemoveFromDriverOwnedList@FxIoQueue@@AEAAXPEAVFxRequest@@@Z
 *     ?SetCompletionState@FxRequest@@QEAA?AW4FxRequestCompletionState@@W42@@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     ?Vf_VerifyRequeue@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall FxIoQueue::Requeue(FxIoQueue *this, FxRequest *pRequest)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  __int64 result; // rax
  unsigned int v6; // edx
  _LIST_ENTRY *Blink; // rcx
  unsigned __int8 v8; // r8
  unsigned __int8 v9; // bp
  unsigned int *v10; // r8
  int inserted; // esi
  unsigned __int16 v12; // r9
  FxVerifierLock *v13; // rcx
  const void *v14; // rdx
  unsigned __int8 v15; // r8
  unsigned __int8 irql; // [rsp+60h] [rbp+8h] BYREF

  m_Globals = this->m_Globals;
  irql = 0;
  if ( !m_Globals->FxVerifierOn || (result = FxIoQueue::Vf_VerifyRequeue(this, m_Globals, pRequest), (int)result >= 0) )
  {
    if ( FxRequest::GetCurrentQueue(pRequest)->m_Type == WdfIoQueueDispatchManual )
    {
      v6 = _InterlockedIncrement(&pRequest->m_Refcnt);
      if ( SLOBYTE(pRequest->m_ObjectFlags) < 0 )
      {
        Blink = pRequest[-1].m_OwnerListEntry2.Blink;
        if ( Blink )
        {
          FxTagTracker::UpdateTagHistory(
            (FxTagTracker *)Blink,
            (void *)0x74617453,
            1992,
            "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
            TagAddRef,
            v6);
        }
      }
      FxRequest::SetCompletionState(pRequest, FxRequestCompletionStateNone);
      if ( SLOBYTE(this->m_ObjectFlags) < 0
        && (v13 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
      {
        FxVerifierLock::Lock(v13, &irql, v8);
        v9 = irql;
      }
      else
      {
        v9 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
        irql = v9;
      }
      FxIoQueue::RemoveFromDriverOwnedList(this, pRequest);
      if ( m_Globals->FxVerboseOn )
      {
        v14 = (const void *)((unsigned __int64)pRequest ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !pRequest->m_ObjectSize )
        {
          v14 = 0LL;
        }
        WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x28u, WPP_FxIoQueue_cpp_Traceguids, v14);
      }
      if ( this->m_CancelDispatchedRequests
        || (inserted = FxRequest::InsertHeadIrpQueue(pRequest, &this->m_Queue, v10), inserted < 0) )
      {
        inserted = 0;
        FxObject::AddRef(
          pRequest,
          (void *)0x75657551,
          2046,
          "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
        FxIoQueue::CancelForQueue(this, pRequest, v9);
        FxNonPagedObject::Lock(this, &irql, v15);
        v9 = irql;
      }
      else
      {
        FxIoQueue::CheckTransitionFromEmpty(this);
      }
      FxIoQueue::DispatchEvents(this, v9, 0LL, v12);
      return (unsigned int)inserted;
    }
    else
    {
      WPP_IFR_SF_qd(m_Globals, 2u, 0xDu, 0x27u, WPP_FxIoQueue_cpp_Traceguids, pRequest, -1073741808);
      FxVerifierDbgBreakPoint(m_Globals);
      return 3221225488LL;
    }
  }
  return result;
}
