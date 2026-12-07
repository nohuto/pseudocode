/*
 * XREFs of VfFreeCommonBufferVector
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfFreeCommonBufferVector(ULONG_PTR a1, __int64 a2)
{
  ViGetRealDmaAdapter(a1);
  return guard_dispatch_icall_no_overrides(a1, a2);
}
