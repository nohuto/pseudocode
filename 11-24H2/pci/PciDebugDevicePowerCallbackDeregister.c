/*
 * XREFs of PciDebugDevicePowerCallbackDeregister @ 0x140084254
 * Callers:
 *     PciDestroyDevice @ 0x1400287BC (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDebugDevicePowerCallbackDeregister(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 + 1776) )
    return 0LL;
  result = KdDeregisterPowerHandler();
  *(_QWORD *)(a1 + 1776) = 0LL;
  return result;
}
