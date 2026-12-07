/*
 * XREFs of ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 * Callers:
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     PhkFirstGlobalValid
 *     xxxLoadHmodIndex
 * Callees:
 *     <none>
 */

void __fastcall LockRefactorStagingAssertAny(PERESOURCE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( !*(_DWORD *)(W32GetUserSessionState(a1) + 20944) )
  {
    v5 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v3, v2) + 24);
    LOBYTE(v5) = v5 & 0xC;
    if ( (_BYTE)v5 != 8
      && ((*(_DWORD *)(PsGetCurrentThreadWin32Thread(v5, v4) + 24) & 0xC) == 0
       || ExIsResourceAcquiredExclusiveLite(*a1) != 1 && !ExIsResourceAcquiredSharedLite(*a1)) )
    {
      __int2c();
    }
  }
}
