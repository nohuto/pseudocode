/*
 * XREFs of ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 * Callers:
 *     _BuildPropList
 *     _GetProp
 *     InternalRemoveProp
 *     InternalSetProp
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

void __fastcall LockRefactorStagingAssertOwned(struct _KTHREAD **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( !*(_DWORD *)(W32GetUserSessionState() + 20944)
    && !IS_USERCRIT_OWNED_EXCLUSIVE(v3, v2)
    && (!IS_USERCRIT_OWNED_AT_ALL() || KeGetCurrentThread() != a1[1]) )
  {
    __int2c();
  }
}
