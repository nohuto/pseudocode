/*
 * XREFs of RtlBarrierForDelete
 * Callers:
 *     <none>
 * Callees:
 *     RtlPosixBarrier
 */

BOOLEAN RtlBarrierForDelete(PRTL_BARRIER Barrier, ULONG Flags)
{
  return RtlPosixBarrier(Barrier, Flags | 0x10000);
}
