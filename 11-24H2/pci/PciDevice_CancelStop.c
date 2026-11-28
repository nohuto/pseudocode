/*
 * XREFs of PciDevice_CancelStop @ 0x140056CF0
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciDevice_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 3LL, 0LL);
  return 0LL;
}
