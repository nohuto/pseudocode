/*
 * XREFs of ?GotoStartState@FxIoTarget@@MEAAJPEAU_LIST_ENTRY@@E@Z
 * Callers:
 *     ?GotoStartState@FxUsbPipe@@UEAAJPEAU_LIST_ENTRY@@E@Z
 * Callees:
 *     ?DrainPendedRequestsLocked@FxIoTarget@@IEAAXPEAU_LIST_ENTRY@@E@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?IsVerificationEnabled@_FX_DRIVER_GLOBALS@@QEAAEKKW4FxVerifierDownlevelOption@@@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 */

__int64 __fastcall FxIoTarget::GotoStartState(FxIoTarget *this, _LIST_ENTRY *RequestListHead, unsigned __int8 Lock)
{
  KIRQL v6; // di
  unsigned int RefCount; // r9d
  _DEVICE_OBJECT *m_InStackDevice; // rcx
  unsigned int v9; // esi
  _DEVICE_OBJECT *m_TargetDevice; // rcx
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  const void *v13; // rcx
  unsigned int v14; // edx
  FxVerifierDownlevelOption v15; // r9d
  _FX_DRIVER_GLOBALS *v16; // rcx
  unsigned __int8 v17; // r8
  unsigned __int8 v18; // r8
  unsigned __int8 irql; // [rsp+60h] [rbp+18h] BYREF

  irql = 0;
  v6 = 0;
  RefCount = _InterlockedIncrement(&this->m_Refcnt);
  if ( SLOBYTE(this->m_ObjectFlags) < 0 )
  {
    m_InStackDevice = this[-1].m_InStackDevice;
    if ( m_InStackDevice )
    {
      FxTagTracker::UpdateTagHistory(
        (FxTagTracker *)m_InStackDevice,
        (void *)0x74727453,
        318,
        "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp",
        TagAddRef,
        RefCount);
    }
  }
  if ( !Lock )
  {
    goto $CheckState;
  }
  if ( SLOBYTE(this->m_ObjectFlags) >= 0 || (m_TargetDevice = this[-1].m_TargetDevice) == 0LL )
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    irql = v6;
    goto $CheckState;
  }
  FxVerifierLock::Lock((FxVerifierLock *)m_TargetDevice, &irql, Lock);
  while ( 1 )
  {
    v6 = irql;
$CheckState:
    if ( this->m_State == WdfIoTargetDeleted )
    {
      break;
    }
    if ( !this->m_WaitingForSentIo )
    {
      this->m_State = WdfIoTargetStarted;
      v9 = 0;
      this->m_WaitingForSentIo = 0;
      KeClearEvent(&this->m_SentIoEvent.m_Event.m_Event);
      FxIoTarget::DrainPendedRequestsLocked(this, RequestListHead, 1u);
      goto LABEL_10;
    }
    m_Globals = this->m_Globals;
    v13 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !this->m_ObjectSize )
    {
      v13 = 0LL;
    }
    WPP_IFR_SF_q(m_Globals, 3u, 0xEu, 0xFu, WPP_FxIoTarget_cpp_Traceguids, v13);
    if ( _FX_DRIVER_GLOBALS::IsVerificationEnabled(m_Globals, v14, 0xBu, v15) && v6 )
    {
      FxVerifierDbgBreakPoint(v16);
    }
    FxNonPagedObject::Unlock(this, v6, v17);
    this->WaitForSentIoToComplete(this);
    FxNonPagedObject::Lock(this, &irql, v18);
  }
  v9 = -1073741436;
LABEL_10:
  if ( Lock )
  {
    FxNonPagedObject::Unlock(this, v6, Lock);
  }
  this->Release(this, (void *)1953657939, 391, "minkernel\\wdf\\framework\\shared\\targets\\general\\fxiotarget.cpp");
  return v9;
}
