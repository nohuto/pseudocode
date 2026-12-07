/*
 * XREFs of VerifierMmAllocateContiguousMemorySpecifyCache
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierMmAllocateContiguousMemorySpecifyCache(__int64 a1)
{
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)guard_dispatch_icall_no_overrides("MmAllocateContiguousMemorySpecifyCache") )
  {
    return 0LL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
}
