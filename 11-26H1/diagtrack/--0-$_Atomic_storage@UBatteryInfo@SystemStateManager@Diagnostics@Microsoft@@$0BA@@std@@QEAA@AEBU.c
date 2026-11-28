/*
 * XREFs of ??0?$_Atomic_storage@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEAA@AEBUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@@Z @ 0x1801F8760
 * Callers:
 *     ??0?$atomic@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@@std@@QEAA@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@@Z @ 0x1801F8748 (--0-$atomic@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@@std@@QEAA@UBatteryInfo@Syste.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_storage<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::_Atomic_storage<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  *(_DWORD *)a1 = 0;
  result = a1;
  *(_OWORD *)(a1 + 4) = *a2;
  return result;
}
