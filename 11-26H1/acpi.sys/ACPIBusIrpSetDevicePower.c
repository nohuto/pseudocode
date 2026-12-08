/*
 * XREFs of ACPIBusIrpSetDevicePower
 * Callers:
 *     ACPIBusIrpSetPower
 *     ACPICMLidSetPower
 * Callees:
 *     ACPIDeviceIrpDeviceRequest
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIBusIrpSetDevicePower(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 result; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Status = 0;
  CurrentStackLocation->Control |= 1u;
  _InterlockedIncrement((volatile signed __int32 *)(DeviceExtension + 728));
  result = ACPIDeviceIrpDeviceRequest(
             a1,
             a2,
             (void (__fastcall *)(__int64, __int64, __int64))ACPIDeviceIrpCompleteRequest);
  if ( (_DWORD)result == -1073741802 )
  {
    return 259LL;
  }
  return result;
}
