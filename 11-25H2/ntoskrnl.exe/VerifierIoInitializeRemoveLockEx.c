/*
 * XREFs of VerifierIoInitializeRemoveLockEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CarReportRuleViolationFromNt
 *     memset_0
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlInsertReservedTreeNode
 *     VfAvlReserveNode
 *     ViRemLockDeleteFirstTreeNode
 *     ViRemLockFindSurrogate
 */

__int64 __fastcall VerifierIoInitializeRemoveLockEx(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  PVOID Surrogate; // rax
  __int64 v10; // rsi
  int v11; // r14d
  unsigned __int64 *v12; // rax
  unsigned __int64 *v13; // rsi
  void *v14; // rcx
  __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int128 v18; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+50h] [rbp-38h]
  unsigned __int64 retaddr; // [rsp+88h] [rbp+0h]

  v18 = 0LL;
  v19 = 0LL;
  if ( !ViRemLockInitialized )
  {
    goto LABEL_14;
  }
  Surrogate = ViRemLockFindSurrogate(BugCheckParameter3);
  if ( Surrogate )
  {
    if ( (VfRuleClasses & 0x10) != 0 )
    {
      CarReportRuleViolationFromNt(196, 215LL, (ULONG_PTR)Surrogate + 16, BugCheckParameter3, 0LL, 4u, retaddr);
    }
    _InterlockedAdd(&ViRemLockReusedCount, 1u);
    v10 = a5;
    ViRemLockDeleteFirstTreeNode(BugCheckParameter3, a5);
  }
  else
  {
    v10 = a5;
  }
  v11 = 0;
  if ( (MmVerifierData & 0x10) == 0 )
  {
    goto LABEL_14;
  }
  v12 = VfAvlReserveNode(&ViRemLockAvl, BugCheckParameter3, v10);
  v13 = v12;
  if ( !v12 )
  {
    _InterlockedExchange(&ViRemLockAllocationFailures, 1);
LABEL_14:
    LODWORD(v17) = a5;
    return guard_dispatch_icall_no_overrides(BugCheckParameter3, a2, a3, a4, v17);
  }
  v14 = v12 + 2;
  if ( a5 == 120 )
  {
    memset_0(v14, 0, 0x78uLL);
  }
  else
  {
    LODWORD(v17) = 120;
    guard_dispatch_icall_no_overrides((__int64)v14, a2, a3, a4, v17);
    v11 = 1;
  }
  VfAvlInitializeLockContext((__int64)&v18, 0);
  VfAvlInsertReservedTreeNode((__int64)&ViRemLockAvl, (__int64)&v18, v13);
  result = VfAvlCleanupLockContext((__int64)&v18, v15);
  if ( !v11 )
  {
    goto LABEL_14;
  }
  return result;
}
