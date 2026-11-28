/*
 * XREFs of PciRcec_QueryRemove @ 0x140064DD0
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition @ 0x14006D67C (PciBeginStateTransition.c)
 */

__int64 __fastcall PciRcec_QueryRemove(__int64 a1, __int64 a2, __int64 a3)
{
  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x100uLL);
  return PciBeginStateTransition(a3, 2LL);
}
