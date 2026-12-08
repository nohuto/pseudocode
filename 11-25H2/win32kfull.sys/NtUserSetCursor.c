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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // r14
  char v15; // al
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbp
  struct tagQ *v23; // rbp
  __int64 *v24; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  struct tagTHREADINFO *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v35; // r8
  __int16 v36; // ax
  _QWORD *v37; // rax
  __int64 v38; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = 0LL;
  v5 = 0LL;
  if ( a1 )
  {
    PsGetCurrentThreadWin32Thread(v3, v2);
    v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
    if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(v9 + 8) )
    {
      goto LABEL_30;
    }
    UserSessionState = W32GetUserSessionState(v9, v8);
    v13 = *(_DWORD *)(W32GetUserSessionState(v12, v11) + 21080) * (unsigned int)(unsigned __int16)a1
        + *(_QWORD *)(UserSessionState + 21072);
    v14 = HMPkheFromPhe(v13);
    v3 = a1 >> 16;
    LOWORD(v3) = WORD1(a1) & 0x7FFF;
    if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v13 + 26)
      && (_WORD)v3 != 0x7FFF
      && ((_WORD)v3 || !PsGetCurrentProcessWow64Process(v3)) )
    {
      goto LABEL_30;
    }
    v15 = *(_BYTE *)(v13 + 25);
    if ( (v15 & 1) == 0 && *(_BYTE *)(v13 + 24) == 3 )
    {
      v5 = *(_QWORD *)v14;
      if ( (v15 & 4) != 0 )
      {
        LOBYTE(v2) = 3;
        v3 = -(__int64)((unsigned int)HMSDCheck(a1, v2, 0LL) != 0);
        v5 &= v3;
      }
    }
    if ( (*(_BYTE *)(v13 + 25) & 4) == 0 )
    {
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
      if ( CurrentThreadWin32Thread )
      {
        v17 = *CurrentThreadWin32Thread;
      }
      else
      {
        v17 = 0LL;
      }
      v18 = 3LL;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 536), 0, 0) & 0x20000000) == 0 )
      {
        v18 = 2LL;
      }
      v3 = -(__int64)((unsigned int)ValidateHandleSecure(a1, v18) != 0);
      v5 &= v3;
      if ( *(char *)(v13 + 25) < 0 )
      {
        CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
        v35 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          if ( *CurrentProcessWin32Process )
          {
            v2 = 3LL * *(unsigned __int8 *)(v13 + 24);
            v3 = gahti[0];
            v36 = WORD2(gahti[3 * *(unsigned __int8 *)(v13 + 24) + 1]);
            if ( (v36 & 2) != 0 )
            {
              v37 = *(_QWORD **)(v14 + 8);
LABEL_38:
              if ( v37 && v37 != v35 )
              {
                goto LABEL_30;
              }
              goto LABEL_14;
            }
            if ( (v36 & 1) != 0 )
            {
              v38 = *(_QWORD *)(v14 + 8);
              if ( v38 )
              {
                v37 = *(_QWORD **)(v38 + 464);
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
  v19 = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
  if ( v19 )
  {
    v22 = *v19;
  }
  else
  {
    v22 = 0LL;
  }
  v23 = *(struct tagQ **)(v22 + 472);
  v24 = (__int64 *)*((_QWORD *)v23 + 61);
  if ( v24 != (__int64 *)v5 )
  {
    v24 = (__int64 *)LockQCursor(v23, (struct tagCURSOR *)v5);
    if ( !*(_QWORD *)(W32GetUserSessionState(v27, v26) + 20360) )
    {
      *(_QWORD *)(W32GetUserSessionState(v29, v28) + 20360) = v23;
    }
    if ( v23 == *(struct tagQ **)(W32GetUserSessionState(v29, v28) + 20360) )
    {
      v30 = PtiCurrent();
      Win32HM_LockIntoThread<1>((__int64)v30, (__int64)v24, (__int64 *)BugCheckParameter3);
      zzzUpdateCursorImage(v32, v31);
      v24 = (__int64 *)Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v33);
      Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3);
    }
  }
  if ( v24 )
  {
    v4 = *v24;
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v21, v20);
  return v4;
}
