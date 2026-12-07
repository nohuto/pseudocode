/*
 * XREFs of ?CancelForDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 * Callers:
 *     ?_IrpCancelForDriver@FxIoQueue@@KAXPEAVFxIrpQueue@@PEAU_IRP@@PEAU_IO_CSQ_IRP_CONTEXT@@E@Z
 *     ?QueueIdle@FxIoQueue@@QEAAJEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueuePurge@FxIoQueue@@QEAAJEEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?RequestCancelable@FxIoQueue@@QEAAJPEAVFxRequest@@EP6AXPEAUWDFREQUEST__@@@ZE@Z
 * Callees:
 *     ?DispatchInternalEvents@FxIoQueue@@QEAAXE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Vf_VerifyCancelForDriver@FxIoQueue@@QEAAXPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 */

void __fastcall FxIoQueue::CancelForDriver(FxIoQueue *this, FxRequest *pRequest, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  KIRQL v6; // al
  unsigned __int8 v7; // r8
  _LIST_ENTRY *p_m_OwnerListEntry; // rdi
  _LIST_ENTRY *Blink; // rdx
  FxVerifierLock *v10; // rcx
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  irql = 0;
  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerifierOn )
  {
    FxIoQueue::Vf_VerifyCancelForDriver(this, m_Globals, (unsigned __int64)pRequest);
  }
  pRequest->m_IrpQueue = 0LL;
  if ( SLOBYTE(this->m_ObjectFlags) < 0
    && (v10 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
  {
    FxVerifierLock::Lock(v10, &irql, a3);
    v6 = irql;
  }
  else
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  p_m_OwnerListEntry = &pRequest->m_OwnerListEntry;
  Blink = this->m_Cancelled.Blink;
  if ( Blink->Flink != &this->m_Cancelled )
  {
    __fastfail(3u);
  }
  p_m_OwnerListEntry->Flink = &this->m_Cancelled;
  p_m_OwnerListEntry->Blink = Blink;
  Blink->Flink = p_m_OwnerListEntry;
  this->m_Cancelled.Blink = p_m_OwnerListEntry;
  FxIoQueue::DispatchInternalEvents(this, v6, v7);
}
