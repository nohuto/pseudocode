/*
 * XREFs of PciPassIrp @ 0x140004A20
 * Callers:
 *     PciDispatchDeviceControl @ 0x1400049B0 (PciDispatchDeviceControl.c)
 *     PciDispatchPnpPower @ 0x140005FB0 (PciDispatchPnpPower.c)
 *     PciDispatchSystemControl @ 0x140058BE0 (PciDispatchSystemControl.c)
 *     PciBus_QueryInterface @ 0x14006C300 (PciBus_QueryInterface.c)
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciPassIrp(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v3; // rcx

  if ( !a1 )
    return -1073741637;
  if ( *(_DWORD *)a1 == 1114202960 )
  {
    v3 = *(_DEVICE_OBJECT **)(a1 + 272);
  }
  else
  {
    if ( *(_DWORD *)a1 != 1382638416 )
      return -1073741637;
    v3 = *(_DEVICE_OBJECT **)(a1 + 40);
  }
  if ( !v3 )
    return -1073741637;
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return IofCallDriver(v3, a2);
}
