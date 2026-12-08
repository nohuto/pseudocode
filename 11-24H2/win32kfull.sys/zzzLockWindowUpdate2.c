/*
 * XREFs of zzzLockWindowUpdate2
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     NtUserLockWindowUpdate
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     _GetDesktopWindow
 *     CreateSpb
 *     FreeSpb
 *     SpbCheck
 *     SpbCheckPwnd
 *     UserSetLastError
 *     xxxInternalInvalidate
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall zzzLockWindowUpdate2(struct tagWND *a1, __int64 a2)
{
  int v2; // edi
  struct tagTHREADINFO *v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _BOOL8 v8; // rcx
  int v10; // ecx
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  struct tagWND *DesktopWindow; // rdi
  AtomicExecutionCheck *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  struct tagWND *v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rbp
  __int64 v33; // rcx
  char *i; // rbx
  _BOOL8 v35; // rdi
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  v4 = PtiCurrent((__int64)a1, a2);
  if ( (*(_DWORD *)(W32GetUserSessionState(v5) + 54352) & 0x20000000) != 0
    || *(_QWORD *)(W32GetUserSessionState(v6) + 50752)
    && *(struct tagTHREADINFO **)(W32GetUserSessionState(v7) + 50752) != v4
    && !v2 )
  {
    v10 = 1440;
    goto LABEL_9;
  }
  v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 50752) != 0LL;
  if ( (a1 != 0LL) == v8 )
  {
    if ( v2 )
    {
      return 0LL;
    }
    v10 = 87;
LABEL_9:
    UserSetLastError(v10);
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v8);
  ++*(_DWORD *)(UserSessionState + 58088);
  v13 = W32GetUserSessionState(v12);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v13 + 44480) + 48LL));
  if ( a1 )
  {
    SpbCheckPwnd(a1);
    CreateSpb((__int64)a1, 2, 0LL);
    BugCheckParameter3[1] = (ULONG_PTR)a1;
    BugCheckParameter3[0] = W32GetUserSessionState(v15) + 44488;
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    *(_QWORD *)(W32GetUserSessionState(v16) + 50752) = v4;
    zzzLockDisplayAreaAndInvalidateDCCache(a1, 1LL, 0LL);
  }
  else
  {
    SpbCheck(v14);
    v28 = *(struct tagWND **)(W32GetUserSessionState(v27) + 44488);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v28, (__int64 *)BugCheckParameter3);
    *(_QWORD *)(W32GetUserSessionState(v29) + 50752) = 0LL;
    v31 = W32GetUserSessionState(v30);
    HMAssignmentUnlock(v31 + 44488);
    zzzLockDisplayAreaAndInvalidateDCCache(v28, 1LL, 0LL);
    v32 = 1LL;
    v19 = *(AtomicExecutionCheck **)(W32GetUserSessionState(v33) + 44480);
    for ( i = (char *)*((_QWORD *)v19 + 5); i; i = *(char **)i )
    {
      if ( (*((_DWORD *)i + 12) & 2) != 0 )
      {
        if ( *((_QWORD *)i + 5) )
        {
          v32 = *(_QWORD *)(W32GetUserSessionState(v19) + 44280);
          SetRectRgnIndirect(v32, (__int64)(i + 24));
          v35 = (unsigned int)GreCombineRgn(v32, v32, *((_QWORD *)i + 5), 4LL) != 1;
        }
        else
        {
          LODWORD(v35) = 0;
        }
        FreeSpb(i);
        if ( !v35 )
        {
          goto LABEL_16;
        }
        break;
      }
    }
    DesktopWindow = v28;
    if ( v28 )
    {
      while ( (*(_BYTE *)(*((_QWORD *)DesktopWindow + 5) + 26LL) & 8) == 0 )
      {
        DesktopWindow = (struct tagWND *)*((_QWORD *)DesktopWindow + 13);
        if ( !DesktopWindow )
        {
          goto LABEL_14;
        }
      }
      v19 = (AtomicExecutionCheck *)(*(_WORD *)(*((_QWORD *)DesktopWindow + 5) + 42LL) & 0x2FFF);
      if ( DesktopWindow != v28 && (_DWORD)v19 == 669 )
      {
        goto LABEL_14;
      }
    }
    if ( !DesktopWindow )
    {
LABEL_14:
      DesktopWindow = (struct tagWND *)GetDesktopWindow((__int64)v28);
    }
    AtomicExecutionCheck::EnforceConsistency(v19);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v21, v20);
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    v24 = W32GetUserSessionState(v23);
    ++*(_DWORD *)(v24 + 58088);
    xxxInternalInvalidate(DesktopWindow, (HRGN)v32, 0x10485u);
    zzzEndDeferWinEventNotify();
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
LABEL_16:
    SpbCheckPwnd(v28);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  }
  v26 = W32GetUserSessionState(v17);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v26 + 44480) + 48LL));
  zzzEndDeferWinEventNotify();
  return 1LL;
}
