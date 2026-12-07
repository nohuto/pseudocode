/*
 * XREFs of PciProbeForRequirements
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PciDisconnectDevice
 *     PciReconnectDevice
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // ebx

  PciDisconnectDevice(a1);
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1720))(a1, a1 + 760);
  PciReconnectDevice(a1);
  return v2;
}
