/*
 * XREFs of PsPicoDispatchException
 * Callers:
 *     KiDispatchException
 *     MiDeliverPicoExceptionForProbedPage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PsPicoDispatchException(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  return guard_dispatch_icall_no_overrides(a1, a2, a3, 0LL, a5);
}
