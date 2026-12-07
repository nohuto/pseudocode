/*
 * XREFs of VerifierExFreePoolWithTag
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolSanityChecks
 *     ExFreePoolWithTag
 *     VfIsKernelVerificationOn
 */

void __fastcall VerifierExFreePoolWithTag(PVOID P, ULONG Tag)
{
  unsigned __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( VfIsKernelVerificationOn() )
  {
    ExFreePoolWithTag(P, Tag);
  }
  else
  {
    if ( (MmVerifierData & 1) != 0 )
    {
      ExFreePoolSanityChecks((ULONG_PTR)P, retaddr);
    }
    guard_dispatch_icall_no_overrides((__int64)P, Tag);
  }
}
