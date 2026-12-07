/*
 * XREFs of ?WaitForEmpty@FxDisposeList@@QEAAXXZ
 * Callers:
 *     ?DeleteDeviceFromFailedCreateNoDelete@FxDevice@@AEAAJJE@Z
 *     ?Dispose@FxDevice@@UEAAEXZ
 *     ?Dispose@FxDriver@@UEAAEXZ
 *     ?Dispose@FxMpDevice@@UEAAEXZ
 *     ?PnpEventRemovedCommonCode@FxPkgPnp@@IEAAXXZ
 * Callees:
 *     ?DrainListLocked@FxDisposeList@@AEAAXPEAE@Z
 *     ?EnterCRAndWaitAndLeave@FxCREvent@@QEAAJXZ
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 */

void __fastcall FxDisposeList::WaitForEmpty(FxDisposeList *this, __int64 a2, unsigned __int8 a3)
{
  char m_ObjectFlags; // al
  unsigned __int8 v5; // r8
  char v6; // di
  _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  m_ObjectFlags = this->m_ObjectFlags;
  irql = 0;
  if ( m_ObjectFlags < 0 && (Next = this[-1].m_List.Next) != 0LL )
  {
    FxVerifierLock::Lock((FxVerifierLock *)Next, &irql, a3);
  }
  else
  {
    irql = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  v6 = 1;
  if ( this->m_WorkItemThread == KeGetCurrentThread() )
  {
    FxDisposeList::DrainListLocked(this, &irql, v5);
    v6 = 0;
  }
  FxNonPagedObject::Unlock(this, irql, v5);
  if ( v6 )
  {
    FxCREvent::EnterCRAndWaitAndLeave(&this->m_SystemWorkItem->m_WorkItemCompleted);
  }
}
