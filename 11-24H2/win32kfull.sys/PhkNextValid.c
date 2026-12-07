/*
 * XREFs of PhkNextValid
 * Callers:
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?NtUserfnHkINLPMSLLHOOKSTRUCT@@YA_JK_KPEAUtagMSLLHOOKSTRUCT@@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 *     fnHkINLPCWPEXSTRUCT
 *     fnHkINLPCWPRETEXSTRUCT
 *     PhkFirstGlobalValid
 *     PhkFirstValid
 * Callees:
 *     <none>
 */

__int64 __fastcall PhkNextValid(__int64 a1)
{
  __int64 v1; // rdi
  _ERESOURCE *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *CurrentThreadWin32Thread; // rax

  v1 = a1;
  v2 = *(_ERESOURCE **)(W32GetUserSessionState(a1) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v3) + 20944) )
  {
    v4 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v5, v4) + 24);
    LOBYTE(v4) = v4 & 0xC;
    if ( (_BYTE)v4 != 8 )
    {
      v5 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v5, v4) + 24);
      if ( (v5 & 0xC) == 0 || ExIsResourceAcquiredExclusiveLite(v2) != 1 && !ExIsResourceAcquiredSharedLite(v2) )
      {
        __int2c();
      }
    }
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(v1 + 40) )
    {
      v1 = *(_QWORD *)(v1 + 40);
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v1 + 64) & 1) != 0 )
    {
      return 0LL;
    }
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v5, v4);
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
    }
    v5 = *(int *)(v1 + 48);
    v1 = *(_QWORD *)(CurrentThreadWin32Thread[64] + 8 * v5 + 48);
    if ( !v1 )
    {
      return v1;
    }
LABEL_10:
    if ( (*(_DWORD *)(v1 + 64) & 0x80u) == 0 )
    {
      return v1;
    }
  }
}
