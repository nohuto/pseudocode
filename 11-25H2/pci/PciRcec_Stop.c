/*
 * XREFs of PciRcec_Stop @ 0x140030B60
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecDisableInterrupts @ 0x1400304F0 (PciRcecDisableInterrupts.c)
 *     PciRcecDisconnectInterrupts @ 0x140030588 (PciRcecDisconnectInterrupts.c)
 *     PciCommitStateTransition @ 0x14006DCBC (PciCommitStateTransition.c)
 */

__int64 __fastcall PciRcec_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x1000uLL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFFFDFuLL);
  PciRcecDisableInterrupts(a3);
  PciRcecDisconnectInterrupts(a3);
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
