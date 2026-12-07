/*
 * XREFs of VfAllocateCommonBufferVector
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfAllocateCommonBufferVector(
        ULONG_PTR a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 RealDmaAdapter; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  return guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4, a5, a6, a7, a8, a9);
}
