/*
 * XREFs of ?PowerDmaPowerDown@FxPkgPnp@@IEAAEXZ
 * Callers:
 *     ?PowerGotoD3Stopped@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerGotoDxIoStoppedCommon@FxPkgPnp@@IEAAEE@Z
 *     ?PowerInitialDmaEnableFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerWakingDmaEnableFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerWakingDmaEnableFailedNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 * Callees:
 *     ?GetNextEntryLocked@FxTransactionedList@@IEAAPEAUFxTransactionedEntry@@PEAU2@@Z
 *     ?LockForEnum@FxTransactionedList@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?PowerDown@FxDmaEnabler@@QEAAJXZ
 *     ?UnlockFromEnum@FxTransactionedList@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 */

char __fastcall FxPkgPnp::PowerDmaPowerDown(FxPkgPnp *this)
{
  char v2; // bl
  FxSpinLockTransactionedList *m_DmaEnablerList; // rcx
  FxTransactionedEntry *i; // rdx
  int v6; // eax
  char v7; // dl
  FxTransactionedEntry *NextEntryLocked; // rax
  unsigned __int8 v9; // dl
  FxTransactionedList *v10; // r8
  FxTransactionedEntry *v11; // rsi

  v2 = 1;
  m_DmaEnablerList = this->m_DmaEnablerList;
  if ( m_DmaEnablerList )
  {
    FxTransactionedList::LockForEnum(m_DmaEnablerList, this->m_Globals);
    for ( i = 0LL; ; i = v11 )
    {
      NextEntryLocked = FxTransactionedList::GetNextEntryLocked(this->m_DmaEnablerList, i);
      v11 = NextEntryLocked;
      if ( !NextEntryLocked )
      {
        break;
      }
      v6 = FxDmaEnabler::PowerDown((FxDmaEnabler *)NextEntryLocked->m_TransactionedObject, v9, (unsigned int)v10);
      v7 = 0;
      if ( v6 >= 0 )
      {
        v7 = v2;
      }
      v2 = v7;
    }
    FxTransactionedList::UnlockFromEnum(v10, this->m_Globals);
  }
  return v2;
}
