/*
 * XREFs of ?xxxCallNextHookEx@@YA_JH_K_J@Z
 * Callers:
 *     ?NtUserfnHkINLPCBTACTIVATESTRUCT@@YA_JK_KPEAUtagCBTACTIVATESTRUCT@@@Z
 *     ?NtUserfnHkINLPCBTCREATESTRUCT@@YA_JI_KREAUtagCBT_CREATEWNDW@@H@Z
 *     ?NtUserfnHkINLPDEBUGHOOKSTRUCT@@YA_JK_KPEAUtagDEBUGHOOKINFO@@@Z
 *     ?NtUserfnHkINLPKBDLLHOOKSTRUCT@@YA_JK_KPEAUtagKBDLLHOOKSTRUCT@@@Z
 *     ?NtUserfnHkINLPMOUSEHOOKSTRUCTEX@@YA_JK_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z
 *     ?NtUserfnHkINLPMSG@@YA_JHK_KREAUtagMSG@@@Z
 *     ?NtUserfnHkINLPMSLLHOOKSTRUCT@@YA_JK_KPEAUtagMSLLHOOKSTRUCT@@@Z
 *     ?NtUserfnHkINLPRECT@@YA_JK_KPEAUtagRECT@@@Z
 *     fnHkINLPCWPEXSTRUCT
 *     fnHkINLPCWPRETEXSTRUCT
 *     NtUserCallNextHookEx
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 */

__int64 __fastcall xxxCallNextHookEx(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v5; // r14d
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdi
  _ERESOURCE *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rax

  v5 = a1;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( !CurrentThreadWin32Thread[92] )
  {
    return 0LL;
  }
  v9 = (__int64 *)PsGetCurrentThreadWin32Thread(v8, v7);
  if ( v9 )
  {
    v12 = *v9;
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_QWORD *)(v12 + 736);
  v14 = *(_ERESOURCE **)(W32GetUserSessionState(v11, v10) + 43512);
  if ( !*(_DWORD *)(W32GetUserSessionState(v16, v15) + 20944)
    && (unsigned int)GET_USERCRIT_DISPOSITION(v18, v17) != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION(v18, v17)
     || ExIsResourceAcquiredExclusiveLite(v14) != 1 && !ExIsResourceAcquiredSharedLite(v14)) )
  {
    __int2c();
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(v13 + 40) )
    {
      v13 = *(_QWORD *)(v13 + 40);
      goto LABEL_15;
    }
    if ( (*(_DWORD *)(v13 + 64) & 1) != 0 )
    {
      break;
    }
    v19 = (_QWORD *)PsGetCurrentThreadWin32Thread(v18, v17);
    if ( v19 )
    {
      v19 = (_QWORD *)*v19;
    }
    v18 = *(int *)(v13 + 48);
    v13 = *(_QWORD *)(v19[64] + 8 * v18 + 48);
    if ( !v13 )
    {
      return xxxCallHook2(v13, v5, a2, a3, 0);
    }
LABEL_15:
    if ( (*(_DWORD *)(v13 + 64) & 0x80u) == 0 )
    {
      return xxxCallHook2(v13, v5, a2, a3, 0);
    }
  }
  v13 = 0LL;
  return xxxCallHook2(v13, v5, a2, a3, 0);
}
