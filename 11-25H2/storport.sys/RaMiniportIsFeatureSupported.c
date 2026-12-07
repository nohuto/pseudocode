/*
 * XREFs of RaMiniportIsFeatureSupported
 * Callers:
 *     NvmeIsAdapterControlSupported
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterRestartAdapter
 *     RaidAdapterSendPowerToMiniport
 *     RaidIsAdapterControlSupported
 *     RaidIsUnitControlSupported
 *     StorPortAdapterActiveCondition
 *     StorPortAdapterIdleCondition
 *     StorPortAdapterIdleState
 * Callees:
 *     <none>
 */

char __fastcall RaMiniportIsFeatureSupported(__int64 a1, int a2)
{
  int v2; // r8d
  char result; // al

  v2 = *(_DWORD *)(a1 + 376);
  result = 0;
  if ( v2 )
  {
    if ( a2 < v2 )
    {
      return *(_BYTE *)(a2 + a1 + 380);
    }
  }
  return result;
}
