/*
 * XREFs of PciDevicePresentInterface_Dereference @ 0x14002C1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciDevicePresentInterface_Dereference(__int64 a1)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 1740));
}
