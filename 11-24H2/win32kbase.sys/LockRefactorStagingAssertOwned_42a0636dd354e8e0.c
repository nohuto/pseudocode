/*
 * XREFs of ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 * Callers:
 *     HMFreeObject
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 */

void __fastcall LockRefactorStagingAssertOwned(PERESOURCE *this, __int64 a2, __int64 a3)
{
  if ( !*(_DWORD *)(W32GetUserSessionState(this, a2, a3) + 20944)
    && (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) & 0xC) != 8
    && (!IS_USERCRIT_OWNED_AT_ALL() || !tagDomLock::IsLockedExclusive(this)) )
  {
    __int2c();
  }
}
