/*
 * XREFs of ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 * Callers:
 *     HMFreeObject
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 */

void __fastcall LockRefactorStagingAssertOwned(PERESOURCE *this, __int64 a2)
{
  if ( !*(_DWORD *)(W32GetUserSessionState(this, a2) + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION() || !tagDomLock::IsLockedExclusive(this)) )
  {
    __int2c();
  }
}
