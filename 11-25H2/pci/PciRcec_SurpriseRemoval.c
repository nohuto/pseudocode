/*
 * XREFs of PciRcec_SurpriseRemoval @ 0x140030BB0
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecDisableInterrupts @ 0x1400304F0 (PciRcecDisableInterrupts.c)
 *     PciRcecDisconnectInterrupts @ 0x140030588 (PciRcecDisconnectInterrupts.c)
 *     PciBeginStateTransition @ 0x14006D618 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14006DCBC (PciCommitStateTransition.c)
 */

__int64 __fastcall PciRcec_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x400uLL);
  result = PciBeginStateTransition(a3, 4LL);
  if ( (int)result >= 0 )
  {
    PciRcecDisableInterrupts(a3);
    PciRcecDisconnectInterrupts(a3);
    PciCommitStateTransition(a3, 4LL);
    return PciBeginStateTransition(a3, 2LL);
  }
  return result;
}
