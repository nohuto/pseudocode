/*
 * XREFs of PciProbeForRequirements @ 0x140018C40
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     PciReconnectDevice @ 0x140018C8C (PciReconnectDevice.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // ebx

  PciDisconnectDevice(a1);
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1720))(a1, a1 + 760);
  PciReconnectDevice(a1);
  return v2;
}
