/*
 * XREFs of VfPtProcessFreePoolInfo
 * Callers:
 *     ViPtProcessApt
 * Callees:
 *     RtlDeleteElementGenericTableAvl
 *     ViPtAcquireTreeLockAtDpcLevelSafe
 *     ViPtCleanupLockContext
 *     ViPtInitializeLockContext
 *     ViPtRaiseIrqlSafe
 *     ViPtReleaseTreeLockFromDpcLevel
 */

BOOLEAN __fastcall VfPtProcessFreePoolInfo(__int64 *a1)
{
  __int64 v1; // rax
  BOOLEAN v2; // bl
  __int64 v3; // rdx
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  _QWORD Buffer[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *a1;
  Buffer[2] = 0LL;
  Buffer[0] = v1;
  Buffer[1] = a1[1];
  v5 = 0LL;
  if ( !ViPoolInfoAvlInitialized || !ViPoolStackInfoAvlInitialized )
  {
    return 0;
  }
  ViPtInitializeLockContext((__int64)&v5);
  ViPtRaiseIrqlSafe((__int64)&v5);
  ViPtAcquireTreeLockAtDpcLevelSafe((__int64)&ViPoolInfoAvl, (__int64)&v5);
  v2 = RtlDeleteElementGenericTableAvl(&ViPoolInfoAvl, Buffer);
  if ( !v2 )
  {
    ++ViPoolInfoAllocDeletionFailure;
  }
  ViPtReleaseTreeLockFromDpcLevel((__int64)&ViPoolInfoAvl, (__int64)&v5);
  ViPtCleanupLockContext((__int64)&v5, v3);
  return v2;
}
