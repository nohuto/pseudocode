/*
 * XREFs of NtUserSetWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ExtendedBehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 *     ?ValidateHWNDIA@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ConstrainWindowPos
 *     ConstrainWindowSize
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSetWindowPos
 */

BOOL NtUserSetWindowPos(HWND WindowHandle, HWND WindowHandleInsertAfter, LONG X, LONG Y, LONG cx, LONG cy, ULONG Flags)
{
  BOOL v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagWND *v14; // rdi
  ULONG v15; // r15d
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // r12
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v23; // ecx
  __int64 v24; // rdx
  char v25; // bl
  char v26; // r14
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR v29[2]; // [rsp+60h] [rbp-10h] BYREF
  int v30; // [rsp+B0h] [rbp+40h] BYREF
  int v31; // [rsp+B8h] [rbp+48h] BYREF

  v31 = Y;
  v30 = X;
  v9 = 0;
  BugCheckParameter3[0] = 0LL;
  v10 = EnterCrit(0LL, 0LL);
  v11 = ValidateHwnd((__int64)WindowHandle);
  v14 = (struct tagWND *)v11;
  if ( v11 )
  {
    v13 = *(_QWORD *)(v11 + 40);
    v12 = (*(_WORD *)(v13 + 42) & 0x2FFFu) - 669;
    if ( (v12 & 0xFFFFFFFD) != 0 )
    {
      Win32HM_LockIntoThread<0>(v10, v11, v29);
      v15 = Flags;
      if ( (Flags & 0xFFFD9800) != 0 )
      {
        v23 = 1004;
      }
      else
      {
        if ( !(unsigned int)ValidateHWNDIA(
                              (struct tagWND *)WindowHandleInsertAfter,
                              (struct tagWND **)BugCheckParameter3) )
        {
LABEL_16:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v29, v16);
          goto LABEL_17;
        }
        if ( *(char *)(*((_QWORD *)v14 + 5) + 20LL) >= 0 )
        {
          if ( (v15 & 2) == 0 )
          {
            ConstrainWindowPos(&v30, &v31);
          }
          if ( (v15 & 1) == 0 )
          {
            ConstrainWindowSize(&cx, &cy);
          }
          v17 = BugCheckParameter3[0];
          if ( BugCheckParameter3[0] <= 1
            || BugCheckParameter3[0] == -2LL
            || (v18 = BugCheckParameter3[0], BugCheckParameter3[0] == -1LL) )
          {
            v18 = 0LL;
          }
          CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
          if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v14, CurrentThreadDpiAwarenessContext) )
          {
            TransformSWPCoords(v14, &v30, &v31, &cx, &cy, v15);
          }
          if ( (v15 & 0x43) == 0x43
            && (*(_BYTE *)(*((_QWORD *)v14 + 5) + 31LL) & 0x10) == 0
            && ShellWindowManagement::ExtendedBehaviorEnabled((ShellWindowManagement *)0x40000000, v20)
            && ShellWindowManagement::WindowSubjectToBehavior((__int64)v14, 1LL, 0, 1) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
              || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v25 = 0;
            }
            v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v25,
                v26,
                *(void **)(UserSessionState + 56744),
                4u,
                0xCu,
                0xBu,
                (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
                v14);
            }
            LOBYTE(v24) = 5;
            xxxShowWindowEx(v14, v24, 0);
            v9 = 1;
          }
          else
          {
            Win32HM_LockIntoThread<1>(v10, v18, (__int64 *)BugCheckParameter3);
            v9 = xxxSetWindowPos(v14, v17, v30, v31, cx, cy, v15);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
          }
          goto LABEL_16;
        }
        v23 = 87;
      }
      UserSetLastError(v23);
      goto LABEL_16;
    }
  }
LABEL_17:
  UserSessionSwitchLeaveCrit(v13, v12);
  return v9;
}
