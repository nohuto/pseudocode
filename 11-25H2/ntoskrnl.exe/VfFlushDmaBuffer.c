/*
 * XREFs of VfFlushDmaBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfFlushDmaBuffer(ULONG_PTR a1, __int64 a2, char a3)
{
  __int64 RealDmaAdapter; // rax
  __int64 v6; // r8

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  LOBYTE(v6) = a3;
  return guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, v6);
}
