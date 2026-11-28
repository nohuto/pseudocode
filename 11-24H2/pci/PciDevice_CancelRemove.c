/*
 * XREFs of PciDevice_CancelRemove @ 0x140056CD0
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelRemove(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 0LL, 0LL);
  return 0LL;
}
