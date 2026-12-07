/*
 * XREFs of PciPassIrp
 * Callers:
 *     PciBus_QueryDeviceRelations
 *     PciBus_QueryInterface
 *     PciDispatchDeviceControl
 *     PciDispatchPnpPower
 *     PciDispatchSystemControl
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v3; // rcx

  if ( !a1 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( *(_DWORD *)a1 == 1114202960 )
  {
    v3 = *(_DEVICE_OBJECT **)(a1 + 272);
  }
  else
  {
    if ( *(_DWORD *)a1 != 1382638416 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v3 = *(_DEVICE_OBJECT **)(a1 + 40);
  }
  if ( !v3 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(v3, a2);
}
