/*
 * XREFs of VfTargetRecoverIoCallbacks
 * Callers:
 *     VfSuspectRemoveDifVolatileVerification
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     VfDifRecoverIoCallbacks
 */

__int64 __fastcall VfTargetRecoverIoCallbacks(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  if ( !VfSafeMode )
  {
    VfAvlInitializeLockContext((__int64)&v7, 1, a1);
    v4 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v7, v2, v3);
    v5 = v4;
    if ( v4 )
    {
      VfDifRecoverIoCallbacks(v4[5]);
      v5[6] = 0LL;
    }
  }
  return VfAvlCleanupLockContext((__int64)&v7, a2);
}
