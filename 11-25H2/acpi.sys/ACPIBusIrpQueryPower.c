/*
 * XREFs of ACPIBusIrpQueryPower
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchPowerIrpSuccess
 *     ACPIDockIsDockDevice
 *     ACPIInternalGetDeviceExtension
 *     AMLIIsNamedChildPresent
 */

__int64 __fastcall ACPIBusIrpQueryPower(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 DeviceExtension; // rax
  __int64 *v6; // rsi
  int v7; // edx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation->Control |= 1u;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( CurrentStackLocation->Parameters.Create.Options || CurrentStackLocation->Parameters.Create.EaLength != 7 )
  {
    goto LABEL_8;
  }
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x33u) )
  {
    goto LABEL_16;
  }
  v6 = *(__int64 **)(DeviceExtension + 760);
  if ( !ACPIDockIsDockDevice(v6) )
  {
    switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
    {
      case 2u:
        v7 = 826951007;
        break;
      case 3u:
        v7 = 843728223;
        break;
      case 4u:
        v7 = 860505439;
        break;
      case 5u:
        v7 = 877282655;
        break;
      default:
        goto LABEL_16;
    }
    if ( AMLIIsNamedChildPresent(v6, v7) )
    {
      goto LABEL_8;
    }
LABEL_16:
    a2->IoStatus.Status = -1073741823;
    IofCompleteRequest(a2, 0);
    return 259LL;
  }
LABEL_8:
  ACPIDispatchPowerIrpSuccess(a1, a2);
  return 259LL;
}
