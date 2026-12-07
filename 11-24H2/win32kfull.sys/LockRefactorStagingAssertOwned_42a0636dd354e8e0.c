/*
 * XREFs of ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 * Callers:
 *     ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 *     GetHmodTableIndexLocked
 *     MapDesktop
 *     xxxDoSysExpunge
 *     xxxLoadHmodIndex
 * Callees:
 *     <none>
 */

void __fastcall LockRefactorStagingAssertOwned(PERESOURCE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx

  if ( !*(_DWORD *)(W32GetUserSessionState(a1) + 20944) )
  {
    v5 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v3, v2) + 24);
    LOBYTE(v5) = v5 & 0xC;
    if ( (_BYTE)v5 != 8
      && ((*(_DWORD *)(PsGetCurrentThreadWin32Thread(v4, v5) + 24) & 0xC) == 0
       || ExIsResourceAcquiredExclusiveLite(*a1) != 1) )
    {
      __int2c();
    }
  }
}
