/*
 * XREFs of PhkNextValid
 * Callers:
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 *     fnHkINLPCWPEXSTRUCT
 *     fnHkINLPCWPRETEXSTRUCT
 *     PhkFirstGlobalValid
 *     PhkFirstValid
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall PhkNextValid(__int64 a1)
{
  _ERESOURCE *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax

  v2 = *(_ERESOURCE **)(W32GetUserSessionState() + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState() + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v4, v3) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v4, v3)
     || ExIsResourceAcquiredExclusiveLite(v2) != 1 && !ExIsResourceAcquiredSharedLite(v2)) )
  {
    __int2c();
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      a1 = *(_QWORD *)(a1 + 40);
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(a1 + 64) & 1) != 0 )
    {
      return 0LL;
    }
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v4, v3);
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
    }
    v4 = *(int *)(a1 + 48);
    a1 = *(_QWORD *)(CurrentThreadWin32Thread[64] + 8 * v4 + 48);
    if ( !a1 )
    {
      return a1;
    }
LABEL_10:
    if ( (*(_DWORD *)(a1 + 64) & 0x80u) == 0 )
    {
      return a1;
    }
  }
}
