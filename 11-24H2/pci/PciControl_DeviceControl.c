/*
 * XREFs of PciControl_DeviceControl @ 0x140082D94
 * Callers:
 *     PciDispatchDeviceControl @ 0x1400049B0 (PciDispatchDeviceControl.c)
 * Callees:
 *     PciCtrlQueryDeviceResources @ 0x14002612C (PciCtrlQueryDeviceResources.c)
 *     PciQueryDeviceUsage @ 0x1400561D0 (PciQueryDeviceUsage.c)
 *     VmProxyClearPath @ 0x14006825C (VmProxyClearPath.c)
 *     VmProxyAddRemovePath @ 0x140082E5C (VmProxyAddRemovePath.c)
 */

__int64 __fastcall PciControl_DeviceControl(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v6; // r8
  unsigned int v7; // ebx
  unsigned int DeviceUsage; // eax
  char v9; // r8

  v4 = *(_QWORD *)(a1 + 64);
  switch ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x220000u:
      LOBYTE(a4) = 1;
      goto LABEL_19;
    case 0x220004u:
      a4 = 0LL;
LABEL_19:
      v6 = 0LL;
      goto LABEL_20;
    case 0x220008u:
      v9 = 0;
      goto LABEL_12;
    case 0x22000Cu:
      DeviceUsage = PciQueryDeviceUsage(a2);
      goto LABEL_21;
  }
  v6 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2228240;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2228240 )
  {
    LOBYTE(a4) = 1;
    LODWORD(v6) = 1;
    goto LABEL_20;
  }
  v6 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2228244;
  switch ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x220014u:
      a4 = 0LL;
      LODWORD(v6) = 1;
LABEL_20:
      DeviceUsage = VmProxyAddRemovePath(v4, a2, v6, a4);
      goto LABEL_21;
    case 0x220018u:
      v9 = 1;
LABEL_12:
      DeviceUsage = VmProxyClearPath(v4, (__int64)a2, v9);
      goto LABEL_21;
    case 0x220020u:
      DeviceUsage = PciCtrlQueryDeviceResources(a2);
LABEL_21:
      v7 = DeviceUsage;
      goto LABEL_22;
  }
  v7 = -1073741808;
LABEL_22:
  a2->IoStatus.Status = v7;
  IofCompleteRequest(a2, 0);
  return v7;
}
