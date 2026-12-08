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

__int64 __fastcall PhkNextValid(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _ERESOURCE *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax

  v2 = a1;
  v3 = *(_ERESOURCE **)(W32GetUserSessionState(a1, a2) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v5, v4) + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION()
     || ExIsResourceAcquiredExclusiveLite(v3) != 1 && !ExIsResourceAcquiredSharedLite(v3)) )
  {
    __int2c();
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(v2 + 40) )
    {
      v2 = *(_QWORD *)(v2 + 40);
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v2 + 64) & 1) != 0 )
    {
      return 0LL;
    }
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v7, v6);
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
    }
    v7 = *(int *)(v2 + 48);
    v2 = *(_QWORD *)(CurrentThreadWin32Thread[64] + 8 * v7 + 48);
    if ( !v2 )
    {
      return v2;
    }
LABEL_10:
    if ( (*(_DWORD *)(v2 + 64) & 0x80u) == 0 )
    {
      return v2;
    }
  }
}
