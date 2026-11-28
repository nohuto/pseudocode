/*
 * XREFs of ?load@?$_Atomic_storage@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA?AUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x1801A1F20
 * Callers:
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1802539B8 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z @ 0x180254144 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Atomic_storage<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::load(
        __int64 a1,
        _OWORD *a2)
{
  int v2; // r8d
  int v3; // eax

  v2 = 1;
  while ( _InterlockedExchange((volatile __int32 *)a1, 1) )
  {
    while ( *(_DWORD *)a1 )
    {
      v3 = v2;
      if ( !v2 )
        goto LABEL_6;
      do
      {
        _mm_pause();
        --v3;
      }
      while ( v3 );
      if ( v2 >= 64 )
        v2 = 64;
      else
LABEL_6:
        v2 *= 2;
    }
  }
  *a2 = *(_OWORD *)(a1 + 4);
  *(_DWORD *)a1 = 0;
  return a2;
}
