/*
 * XREFs of VfTargetDriversDisableVerifier
 * Callers:
 *     VfSuspectApplyDifVolatileVerification
 *     VfSuspectRemoveDifVolatileVerification
 * Callees:
 *     DifRemovePerDriverDataForPlugins
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     ViTargetDriversFreeVerifiedData
 */

__int64 __fastcall VfTargetDriversDisableVerifier(__int64 a1)
{
  __int64 result; // rax
  int v2; // edx
  unsigned __int64 v3; // r8
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rbx
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  result = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !VfSafeMode )
  {
    VfAvlInitializeLockContext((__int64)&v8, 0, a1);
    v4 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v8, v3, (unsigned int)(v2 + 1));
    v6 = v4;
    if ( v4 )
    {
      v7 = v4[8];
      if ( v7 )
      {
        DifRemovePerDriverDataForPlugins((_QWORD **)(v7 + 96));
        ViTargetDriversFreeVerifiedData((void *)v6[8]);
        v6[8] = 0LL;
        --dword_140F04CC0;
      }
    }
    return VfAvlCleanupLockContext((__int64)&v8, v5);
  }
  return result;
}
