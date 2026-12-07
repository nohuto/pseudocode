/*
 * XREFs of VerifierPortExAllocatePoolWithTagPriority
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePoolWithTagPriority
 */

PVOID __fastcall VerifierPortExAllocatePoolWithTagPriority(POOL_TYPE a1, SIZE_T a2, ULONG a3, EX_POOL_PRIORITY a4)
{
  if ( (VfRuleClasses & 0x400000) == 0 || (MmVerifierData & 1) != 0 )
  {
    return (PVOID)guard_dispatch_icall_no_overrides(a1 | 0x80u);
  }
  else
  {
    return ExAllocatePoolWithTagPriority(a1, a2, a3, a4);
  }
}
