/*
 * XREFs of ?SetCompletionState@FxRequest@@QEAA?AW4FxRequestCompletionState@@W42@@Z
 * Callers:
 *     ?CancelForQueue@FxIoQueue@@QEAAXPEAVFxRequest@@E@Z
 *     ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 *     ?ForwardRequest@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@@Z
 *     ?ForwardRequestWorker@FxIoQueue@@QEAAJPEAVFxRequest@@PEAV1@@Z
 *     ?ProcessAcknowledgedRequests@FxIoQueue@@QEAAXPEAVFxRequest@@PEAE@Z
 *     ?Requeue@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     imp_WdfRequestForwardToIoQueue
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 */

__int64 __fastcall FxRequest::SetCompletionState(FxRequest *this, FxRequestCompletionState NewState)
{
  unsigned int m_CompletionState; // ebx
  unsigned int RefCount; // edx
  _LIST_ENTRY *Blink; // rcx
  unsigned __int16 m_ObjectSize; // dx
  _FX_DRIVER_GLOBALS **p_m_Globals; // rbx
  const void *v8; // rcx

  if ( this->m_Completed )
  {
    m_ObjectSize = this->m_ObjectSize;
    p_m_Globals = &this->m_Globals;
    v8 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_ObjectSize )
    {
      v8 = 0LL;
    }
    WPP_IFR_SF_q(*p_m_Globals, 2u, 0x10u, 0x27u, WPP_FxRequest_cpp_Traceguids, v8);
    FxVerifierDbgBreakPoint(*p_m_Globals);
    return 0LL;
  }
  else
  {
    m_CompletionState = this->m_CompletionState;
    this->m_CompletionState = NewState;
    if ( NewState )
    {
      if ( !(_BYTE)m_CompletionState )
      {
        RefCount = _InterlockedIncrement(&this->m_Refcnt);
        if ( SLOBYTE(this->m_ObjectFlags) < 0 )
        {
          Blink = this[-1].m_OwnerListEntry2.Blink;
          if ( Blink )
          {
            FxTagTracker::UpdateTagHistory(
              (FxTagTracker *)Blink,
              (void *)0x74617453,
              1820,
              "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
              TagAddRef,
              RefCount);
          }
        }
      }
      return m_CompletionState;
    }
    if ( !(_BYTE)m_CompletionState )
    {
      return m_CompletionState;
    }
    this->Release(this, (void *)1952543827, 1813, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
    return m_CompletionState;
  }
}
