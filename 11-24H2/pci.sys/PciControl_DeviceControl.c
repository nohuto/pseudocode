/*
 * XREFs of PciControl_DeviceControl
 * Callers:
 *     PciDispatchDeviceControl
 * Callees:
 *     PciCtrlQueryDeviceResources
 *     PciQueryDeviceUsage
 *     VmProxyAddRemovePath
 *     VmProxyClearPath
 */

__int64 __fastcall PciControl_DeviceControl(__int64 a1, _IRP *a2)
{
  __int64 v2; // r10
  unsigned int v4; // ebx
  unsigned int DeviceUsage; // eax
  char v6; // r8
  char v7; // r9
  char v8; // r8

  v2 = *(_QWORD *)(a1 + 64);
  switch ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x220000u:
      v7 = 1;
      goto LABEL_19;
    case 0x220004u:
      v7 = 0;
LABEL_19:
      v8 = 0;
      goto LABEL_20;
    case 0x220008u:
      v6 = 0;
      goto LABEL_12;
    case 0x22000Cu:
      DeviceUsage = PciQueryDeviceUsage(a2);
      goto LABEL_21;
    case 0x220010u:
      v7 = 1;
      v8 = 1;
      goto LABEL_20;
    case 0x220014u:
      v7 = 0;
      v8 = 1;
LABEL_20:
      DeviceUsage = VmProxyAddRemovePath(v2, (__int64)a2, v8, v7);
      goto LABEL_21;
    case 0x220018u:
      v6 = 1;
LABEL_12:
      DeviceUsage = VmProxyClearPath(v2, (__int64)a2, v6);
      goto LABEL_21;
    case 0x220020u:
      DeviceUsage = PciCtrlQueryDeviceResources(a2);
LABEL_21:
      v4 = DeviceUsage;
      goto LABEL_22;
  }
  v4 = -1073741808;
LABEL_22:
  a2->IoStatus.Status = v4;
  IofCompleteRequest(a2, 0);
  return v4;
}
