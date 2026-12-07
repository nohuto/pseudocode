/*
 * XREFs of ACPIProcessorContainerStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInitStartDevice
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIProcessorContainerStartDevice(ULONG_PTR a1, __int64 a2)
{
  _QWORD *DeviceExtension; // rax
  __int64 result; // rax

  DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(a1);
  DeviceExtension[26] = DeviceExtension + 25;
  DeviceExtension[25] = DeviceExtension + 25;
  DeviceExtension[28] = DeviceExtension + 27;
  DeviceExtension[27] = DeviceExtension + 27;
  result = ACPIInitStartDevice(
             a1,
             0LL,
             (void (__fastcall *)(__int64, __int64, __int64))ACPIProcessorContainerStartDeviceCompletion,
             a2,
             a2);
  if ( (int)result >= 0 )
  {
    return 259LL;
  }
  return result;
}
