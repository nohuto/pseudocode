/*
 * XREFs of RaidAdapterDisableNonPoFxMiniportInterface
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RaidAdapterDisableNonPoFxMiniportInterface(UNICODE_STRING *a1)
{
  NTSTATUS result; // eax

  if ( a1[358].Buffer )
  {
    return IoSetDeviceInterfaceState(a1 + 358, 0);
  }
  return result;
}
