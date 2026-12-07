/*
 * XREFs of PsPicoDispatchException
 * Callers:
 *     KiDispatchException
 *     MiDeliverPicoExceptionForProbedPage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PsPicoDispatchException(__int64 a1)
{
  return guard_dispatch_icall_no_overrides(a1);
}
