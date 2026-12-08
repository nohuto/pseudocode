/*
 * XREFs of NtUserSetCursor
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     LockQCursor
 *     UserSetLastError
 *     zzzUpdateCursorImage
 */

__int64 __fastcall NtUserSetCursor(unsigned __int64 a1)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 UserSessionState; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r14
  char v12; // al
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbp
  struct tagQ *v20; // rbp
  __int64 *v21; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  struct tagTHREADINFO *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v30; // r8
  __int16 v31; // ax
  _QWORD *v32; // rax
  __int64 v33; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = 0LL;
  v5 = 0LL;
  if ( a1 )
  {
    PsGetCurrentThreadWin32Thread(v3, v2);
    v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
    if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(v7 + 8) )
    {
      goto LABEL_30;
    }
    UserSessionState = W32GetUserSessionState(v7);
    v10 = *(_DWORD *)(W32GetUserSessionState(v9) + 21080) * (unsigned int)(unsigned __int16)a1
        + *(_QWORD *)(UserSessionState + 21072);
    v11 = HMPkheFromPhe(v10);
    v3 = a1 >> 16;
    LOWORD(v3) = WORD1(a1) & 0x7FFF;
    if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v10 + 26)
      && (_WORD)v3 != 0x7FFF
      && ((_WORD)v3 || !PsGetCurrentProcessWow64Process(v3)) )
    {
      goto LABEL_30;
    }
    v12 = *(_BYTE *)(v10 + 25);
    if ( (v12 & 1) == 0 && *(_BYTE *)(v10 + 24) == 3 )
    {
      v5 = *(_QWORD *)v11;
      if ( (v12 & 4) != 0 )
      {
        LOBYTE(v2) = 3;
        v3 = -(__int64)((unsigned int)HMSDCheck(a1, v2, 0LL) != 0);
        v5 &= v3;
      }
    }
    if ( (*(_BYTE *)(v10 + 25) & 4) == 0 )
    {
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
      if ( CurrentThreadWin32Thread )
      {
        v14 = *CurrentThreadWin32Thread;
      }
      else
      {
        v14 = 0LL;
      }
      v15 = 3LL;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v14 + 536), 0, 0) & 0x20000000) == 0 )
      {
        v15 = 2LL;
      }
      v3 = -(__int64)((unsigned int)ValidateHandleSecure(a1, v15) != 0);
      v5 &= v3;
      if ( *(char *)(v10 + 25) < 0 )
      {
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v3);
        v30 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          if ( *CurrentProcessWin32Process )
          {
            v2 = 3LL * *(unsigned __int8 *)(v10 + 24);
            v3 = gahti[0];
            v31 = WORD2(gahti[3 * *(unsigned __int8 *)(v10 + 24) + 1]);
            if ( (v31 & 2) != 0 )
            {
              v32 = *(_QWORD **)(v11 + 8);
LABEL_38:
              if ( v32 && v32 != v30 )
              {
                goto LABEL_30;
              }
              goto LABEL_14;
            }
            if ( (v31 & 1) != 0 )
            {
              v33 = *(_QWORD *)(v11 + 8);
              if ( v33 )
              {
                v32 = *(_QWORD **)(v33 + 464);
                goto LABEL_38;
              }
            }
          }
        }
      }
    }
LABEL_14:
    if ( v5 )
    {
      goto LABEL_15;
    }
LABEL_30:
    UserSetLastError(1402);
    goto LABEL_20;
  }
LABEL_15:
  v16 = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
  if ( v16 )
  {
    v19 = *v16;
  }
  else
  {
    v19 = 0LL;
  }
  v20 = *(struct tagQ **)(v19 + 472);
  v21 = (__int64 *)*((_QWORD *)v20 + 61);
  if ( v21 != (__int64 *)v5 )
  {
    v21 = (__int64 *)LockQCursor(v20, (struct tagCURSOR *)v5);
    if ( !*(_QWORD *)(W32GetUserSessionState(v23) + 20360) )
    {
      *(_QWORD *)(W32GetUserSessionState(v24) + 20360) = v20;
    }
    if ( v20 == *(struct tagQ **)(W32GetUserSessionState(v24) + 20360) )
    {
      v25 = PtiCurrent(v18, v17);
      Win32HM_LockIntoThread<1>((__int64)v25, (__int64)v21, (__int64 *)BugCheckParameter3);
      zzzUpdateCursorImage(v26);
      v21 = (__int64 *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v27);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v28);
    }
  }
  if ( v21 )
  {
    v4 = *v21;
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v18, v17);
  return v4;
}
