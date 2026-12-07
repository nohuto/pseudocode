/*
 * XREFs of VerifierPortExAllocatePoolWithTagPriority
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePoolWithTagPriority
 */

PVOID __fastcall VerifierPortExAllocatePoolWithTagPriority(
        POOL_TYPE a1,
        SIZE_T a2,
        ULONG a3,
        EX_POOL_PRIORITY a4,
        __int64 a5)
{
  int v7; // [rsp+30h] [rbp-28h]

  if ( (VfRuleClasses & 0x400000) != 0 && (MmVerifierData & 1) == 0 )
  {
    return ExAllocatePoolWithTagPriority(a1, a2, a3, a4);
  }
  v7 = 0;
  return (PVOID)guard_dispatch_icall_no_overrides(a1 | 0x80u, 0LL, a2, a3, a4, 0LL, v7, a5, VfHandlePoolAlloc);
}
