/*
 * XREFs of RaidAdapterGetSystemPowerHint
 * Callers:
 *     RaidAdapterStartDevice
 *     RaidCoalescingCallback
 *     RaidPowerSettingCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAdapterGetSystemPowerHint(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 111) & 8) != 0 )
  {
    return 1LL;
  }
  else
  {
    return ((*(_BYTE *)(a1 + 108) & 1) == 0) | 2u;
  }
}
