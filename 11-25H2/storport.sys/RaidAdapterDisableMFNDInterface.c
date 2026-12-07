/*
 * XREFs of RaidAdapterDisableMFNDInterface
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RaidAdapterDisableMFNDInterface(__int64 a1)
{
  UNICODE_STRING *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(UNICODE_STRING **)(a1 + 6160);
  if ( v1 )
  {
    if ( v1[1].Buffer )
    {
      return IoSetDeviceInterfaceState(v1 + 1, 0);
    }
  }
  return result;
}
