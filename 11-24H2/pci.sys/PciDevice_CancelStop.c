/*
 * XREFs of PciDevice_CancelStop
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition
 */

__int64 __fastcall PciDevice_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  PciCancelStateTransition(a3, 3, 0);
  return 0LL;
}
