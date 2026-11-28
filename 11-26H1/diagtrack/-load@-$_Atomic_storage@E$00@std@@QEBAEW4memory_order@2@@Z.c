/*
 * XREFs of ?load@?$_Atomic_storage@E$00@std@@QEBAEW4memory_order@2@@Z @ 0x1802549CC
 * Callers:
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1802539B8 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Atomic_storage<unsigned char,1>::load(__int64 a1)
{
  return *(_BYTE *)a1;
}
