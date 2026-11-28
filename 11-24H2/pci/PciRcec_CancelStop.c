/*
 * XREFs of PciRcec_CancelStop @ 0x140064D70
 * Callers:
 *     <none>
 * Callees:
 *     PciCancelStateTransition @ 0x14006CA78 (PciCancelStateTransition.c)
 */

__int64 __fastcall PciRcec_CancelStop(__int64 a1, __int64 a2, __int64 a3)
{
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFF7FFuLL);
  PciCancelStateTransition(a3, 3LL, 0LL);
  return 0LL;
}
