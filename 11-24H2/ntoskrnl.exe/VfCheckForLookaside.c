/*
 * XREFs of VfCheckForLookaside
 * Callers:
 *     ExpCheckForLookaside
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfPoolIsInternalFree
 */

__int64 __fastcall VfCheckForLookaside(ULONG_PTR BugCheckParameter3, ULONG_PTR a2)
{
  __int64 result; // rax
  ULONG_PTR *v5; // rax
  __int64 v6; // rdx
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]

  result = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  if ( ViLookasideInitialized )
  {
    if ( !(unsigned int)VfPoolIsInternalFree() )
    {
      VfAvlInitializeLockContext((__int64)&v7, 1);
      v5 = (ULONG_PTR *)VfAvlLookupTreeNode((__int64 *)&ViLookasideAvl, (__int64)&v7, BugCheckParameter3, a2);
      if ( v5 )
      {
        if ( (MmVerifierData & 0x800) != 0 )
        {
          CarReportRuleViolationFromNt(0xC4u, 0xCCuLL, *v5, BugCheckParameter3, a2, 11, *v5);
        }
      }
      VfAvlCleanupLockContext((__int64)&v7, v6);
    }
    return 1LL;
  }
  return result;
}
