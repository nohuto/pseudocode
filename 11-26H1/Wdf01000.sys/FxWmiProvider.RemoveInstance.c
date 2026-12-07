/*
 * XREFs of ?RemoveInstance@FxWmiProvider@@QEAAXPEAVFxWmiInstance@@@Z
 * Callers:
 *     ?Dispose@FxWmiInstance@@UEAAEXZ
 *     ?PowerPolicySetS0IdleSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS@@@Z
 *     ?UpdateWmiInstanceForS0Idle@FxPkgPnp@@AEAAJW4FxWmiInstanceAction@@@Z
 *     ?UpdateWmiInstanceForSxWake@FxPkgPnp@@AEAAJW4FxWmiInstanceAction@@@Z
 *     imp_WdfWmiInstanceDeregister
 * Callees:
 *     ?DeferUpdateLocked@FxWmiIrpHandler@@AEAAEE@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?UpdateGuids@FxWmiIrpHandler@@AEAAXXZ
 */

void __fastcall FxWmiProvider::RemoveInstance(FxWmiProvider *this, FxWmiInstance *Instance, unsigned __int8 a3)
{
  FxWmiIrpHandler *m_Parent; // rcx
  unsigned __int8 updated; // si
  unsigned __int8 v7; // r8
  unsigned __int8 v8; // di
  _LIST_ENTRY *p_m_ListEntry; // rax
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rdx
  FxWmiIrpHandler *v12; // rcx
  unsigned int v13; // eax
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  irql = 0;
  m_Parent = this->m_Parent;
  updated = 0;
  if ( SLOBYTE(m_Parent->m_ObjectFlags) < 0 && m_Parent[-1].m_UpdateEvent.m_Event.m_Event.Header.WaitListHead.Flink )
  {
    FxVerifierLock::Lock(
      (FxVerifierLock *)m_Parent[-1].m_UpdateEvent.m_Event.m_Event.Header.WaitListHead.Flink,
      &irql,
      a3);
    v8 = irql;
  }
  else
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&m_Parent->m_NPLock.m_Lock);
  }
  p_m_ListEntry = &Instance->m_ListEntry;
  Flink = Instance->m_ListEntry.Flink;
  if ( Flink != &Instance->m_ListEntry )
  {
    if ( Flink->Blink != p_m_ListEntry || (Blink = Instance->m_ListEntry.Blink, Blink->Flink != p_m_ListEntry) )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    Instance->m_ListEntry.Blink = &Instance->m_ListEntry;
    p_m_ListEntry->Flink = p_m_ListEntry;
    v12 = this->m_Parent;
    v13 = this->m_NumInstances - 1;
    this->m_NumInstances = v13;
    if ( v12->m_RegisteredState == WmiRegistered )
    {
      if ( !v13 && (this->m_Flags & 2) == 0 )
      {
        this->m_RemoveGuid = 1;
      }
      updated = FxWmiIrpHandler::DeferUpdateLocked(v12, v8);
    }
  }
  FxNonPagedObject::Unlock(this->m_Parent, v8, v7);
  if ( updated )
  {
    FxWmiIrpHandler::UpdateGuids(this->m_Parent);
  }
}
