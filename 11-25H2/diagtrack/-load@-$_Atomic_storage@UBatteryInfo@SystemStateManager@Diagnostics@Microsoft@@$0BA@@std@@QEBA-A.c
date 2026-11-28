/*
 * XREFs of ?load@?$_Atomic_storage@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA?AUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x180188870
 * Callers:
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x18009B540 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1802001A8 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Atomic_storage<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::load(
        __int64 a1,
        _OWORD *a2)
{
  int v2; // r9d
  int v3; // eax
  _OWORD *result; // rax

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
  result = a2;
  *a2 = *(_OWORD *)(a1 + 4);
  _InterlockedExchange((volatile __int32 *)a1, 0);
  return result;
}
