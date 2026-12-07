/*
 * XREFs of PciRcec_CancelStop
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition
 */

__int64 __fastcall PciRcec_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFF7FFuLL);
  PciCancelStateTransition(a3, 3, 0);
  return 0LL;
}
