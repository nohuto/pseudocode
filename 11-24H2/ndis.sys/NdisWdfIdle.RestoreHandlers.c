/*
 * XREFs of ?RestoreHandlers@NdisWdfIdle@@AEAAXXZ
 * Callers:
 *     ?HandlersRestoredEntry@EntryFuncs@?$IdleStateMachine@VNdisWdfIdle@@@@SAGPEAX@Z
 *     ?HandlersRestoredTimeLimitedEntry@EntryFuncs@?$IdleStateMachine@VNdisWdfIdle@@@@SAGPEAX@Z
 *     ?RestoreHandlersCleanupEntry@EntryFuncs@?$IdleStateMachine@VNdisWdfIdle@@@@SAGPEAX@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMRestoreFilterHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 */

void __fastcall NdisWdfIdle::RestoreHandlers(NdisWdfIdle *this)
{
  _NDIS_MINIPORT_BLOCK *m_miniport; // rcx
  KIRQL v3; // dl
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(this->m_miniport, &NewIrql);
  ndisMRestoreOpenHandlers(this->m_miniport, 8u);
  ndisMRestoreFilterHandlers(this->m_miniport);
  m_miniport = this->m_miniport;
  v3 = NewIrql;
  m_miniport->MiniportThread = 0LL;
  KeReleaseSpinLock(&m_miniport->Lock, v3);
}
