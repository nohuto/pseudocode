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

void __fastcall LockRefactorStagingAssertOwned(PERESOURCE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( !*(_DWORD *)(W32GetUserSessionState() + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v3, v2) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v5, v4) || ExIsResourceAcquiredExclusiveLite(*a1) != 1) )
  {
    __int2c();
  }
}
