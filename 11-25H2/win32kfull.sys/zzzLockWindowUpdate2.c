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
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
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

__int64 __fastcall zzzLockWindowUpdate2(struct tagWND *a1, int a2)
{
  struct tagTHREADINFO *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _BOOL8 v12; // rcx
  int v14; // ecx
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  struct tagWND *v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rbp
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  char *i; // rbx
  _BOOL8 v42; // rsi
  __int64 v43; // rdx
  struct tagWND *DesktopWindow; // rbx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // [rsp+20h] [rbp-28h] BYREF
  struct tagWND *v50; // [rsp+28h] [rbp-20h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = PtiCurrent();
  if ( (*(_DWORD *)(W32GetUserSessionState(v6, v5) + 54352) & 0x20000000) != 0
    || *(_QWORD *)(W32GetUserSessionState(v8, v7) + 50752)
    && *(struct tagTHREADINFO **)(W32GetUserSessionState(v10, v9) + 50752) != v4
    && !a2 )
  {
    v14 = 1440;
    goto LABEL_9;
  }
  v12 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 50752) != 0LL;
  if ( (a1 != 0LL) == v12 )
  {
    if ( a2 )
    {
      return 0LL;
    }
    v14 = 87;
LABEL_9:
    UserSetLastError(v14);
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v12, v11);
  ++*(_DWORD *)(UserSessionState + 58088);
  v18 = W32GetUserSessionState(v17, v16);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v18 + 44480) + 48LL));
  if ( a1 )
  {
    SpbCheckPwnd(a1, v19);
    CreateSpb((__int64)a1, 2, 0LL);
    v50 = a1;
    v49 = W32GetUserSessionState(v22, v21) + 44488;
    HMAssignmentLock((__int64)&v49, 0LL);
    *(_QWORD *)(W32GetUserSessionState(v24, v23) + 50752) = v4;
    zzzLockDisplayAreaAndInvalidateDCCache(a1, 1LL, 0LL);
  }
  else
  {
    SpbCheck(v20, v19);
    v30 = *(struct tagWND **)(W32GetUserSessionState(v29, v28) + 44488);
    Win32HM_LockIntoThread<1>((__int64)v4, (__int64)v30, (__int64 *)BugCheckParameter3);
    *(_QWORD *)(W32GetUserSessionState(v32, v31) + 50752) = 0LL;
    v35 = W32GetUserSessionState(v34, v33);
    HMAssignmentUnlock(v35 + 44488);
    zzzLockDisplayAreaAndInvalidateDCCache(v30, 1LL, 0LL);
    v36 = 1LL;
    v40 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 44480);
    for ( i = *(char **)(v40 + 40); i; i = *(char **)i )
    {
      if ( (*((_DWORD *)i + 12) & 2) != 0 )
      {
        if ( *((_QWORD *)i + 5) )
        {
          v36 = *(_QWORD *)(W32GetUserSessionState(v40, v39) + 44280);
          SetRectRgnIndirect(v36, (__int64)(i + 24));
          v42 = (unsigned int)GreCombineRgn(v36, v36, *((_QWORD *)i + 5), 4LL) != 1;
        }
        else
        {
          LODWORD(v42) = 0;
        }
        FreeSpb(i, v39);
        if ( !v42 )
        {
          goto LABEL_26;
        }
        break;
      }
    }
    DesktopWindow = v30;
    if ( v30 )
    {
      while ( (*(_BYTE *)(*((_QWORD *)DesktopWindow + 5) + 26LL) & 8) == 0 )
      {
        DesktopWindow = (struct tagWND *)*((_QWORD *)DesktopWindow + 13);
        if ( !DesktopWindow )
        {
          goto LABEL_23;
        }
      }
      if ( DesktopWindow != v30 && (*(_WORD *)(*((_QWORD *)DesktopWindow + 5) + 42LL) & 0x2FFF) == 0x29D )
      {
        goto LABEL_23;
      }
    }
    if ( !DesktopWindow )
    {
LABEL_23:
      DesktopWindow = (struct tagWND *)GetDesktopWindow((__int64)v30);
    }
    v50 = 0LL;
    LOBYTE(v49) = 0;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v49);
    v47 = W32GetUserSessionState(v46, v45);
    ++*(_DWORD *)(v47 + 58088);
    xxxInternalInvalidate(DesktopWindow, (HRGN)v36, 0x10485u);
    zzzEndDeferWinEventNotify();
    if ( (_BYTE)v49 )
    {
      --*((_DWORD *)v50 + 7);
    }
LABEL_26:
    SpbCheckPwnd(v30, v43);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v48);
  }
  v27 = W32GetUserSessionState(v26, v25);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v27 + 44480) + 48LL));
  zzzEndDeferWinEventNotify();
  return 1LL;
}
