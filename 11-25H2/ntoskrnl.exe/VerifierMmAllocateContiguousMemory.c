/*
 * XREFs of VerifierMmAllocateContiguousMemory
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierMmAllocateContiguousMemory(__int64 a1, __int64 a2)
{
  int v5; // [rsp+20h] [rbp-28h]
  unsigned int v6; // [rsp+28h] [rbp-20h]

  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0)
    || (VfRuleClasses & 0x40000) != 0
    && ViFnAutoFailInject
    && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)"MmAllocateContiguousMemory") )
  {
    return 0LL;
  }
  v6 = 0x80000000;
  v5 = (MmVerifierData & 0x2000000) != 0 ? 4 : 64;
  return guard_dispatch_icall_no_overrides(a1, 0LL, a2, 0LL, v5, v6);
}
