/*
 * XREFs of PciDispatchDeviceControl @ 0x1400049B0
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x140004A20 (PciPassIrp.c)
 *     PciControl_DeviceControl @ 0x140082BC4 (PciControl_DeviceControl.c)
 */

__int64 __fastcall PciDispatchDeviceControl(__int64 a1, _IRP *a2)
{
  _DWORD *v3; // rcx
  unsigned int v5; // ebx

  v3 = *(_DWORD **)(a1 + 64);
  if ( v3 && *v3 == 1130980176 )
    return PciControl_DeviceControl(a1);
  if ( v3[1] == 2 )
  {
    v5 = -1073741810;
    goto LABEL_9;
  }
  if ( *v3 != 1114202960 )
  {
    v5 = -1073741808;
LABEL_9:
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
    return v5;
  }
  return (unsigned int)PciPassIrp(v3, a2, a1);
}
