/*
 * XREFs of ACPIBusIrpSetDevicePower
 * Callers:
 *     ACPIBusIrpSetPower
 *     ACPICMLidSetPower
 * Callees:
 *     ACPIDeviceIrpDeviceRequest
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIBusIrpSetDevicePower(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rax
  __int64 v5; // r8
  __int64 result; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v5 = *(_QWORD *)(a2 + 184);
  *(_DWORD *)(a2 + 48) = 0;
  *(_BYTE *)(v5 + 3) |= 1u;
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
