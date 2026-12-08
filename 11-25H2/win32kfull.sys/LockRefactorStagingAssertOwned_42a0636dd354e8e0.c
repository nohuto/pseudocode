/*
 * XREFs of ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 * Callers:
 *     ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 *     GetHmodTableIndexLocked
 *     MapDesktop
 *     xxxDoSysExpunge
 *     xxxLoadHmodIndex
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

void __fastcall LockRefactorStagingAssertOwned(PERESOURCE *a1, __int64 a2)
{
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2) + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION() || ExIsResourceAcquiredExclusiveLite(*a1) != 1) )
  {
    __int2c();
  }
}
