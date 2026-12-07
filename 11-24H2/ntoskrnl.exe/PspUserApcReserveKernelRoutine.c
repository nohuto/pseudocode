/*
 * XREFs of PspUserApcReserveKernelRoutine
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     PspUserApcReserveRundownRoutine
 */

LONG_PTR __fastcall PspUserApcReserveKernelRoutine(__int64 a1)
{
  return PspUserApcReserveRundownRoutine(a1);
}
