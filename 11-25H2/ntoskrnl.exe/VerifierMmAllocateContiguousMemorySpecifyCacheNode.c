/*
 * XREFs of VerifierMmAllocateContiguousMemorySpecifyCacheNode
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierMmAllocateContiguousMemorySpecifyCacheNode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  int v11; // edx

  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  if ( a5 == 1 )
  {
    v11 = (MmVerifierData & 0x2000000) != 0 ? 4 : 64;
  }
  else
  {
    v11 = 516;
    if ( a5 == 2 )
    {
      v11 = 1028;
    }
  }
  return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, v11, a6);
}
