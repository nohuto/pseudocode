/*
 * XREFs of NtUserRaiseLowerShellWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     SetOrClrWF
 *     UserSetLastError
 *     xxxSetWindowPos
 */

NTSTATUS NtUserRaiseLowerShellWindow(HWND WindowHandle, BOOLEAN SetWithOptions)
{
  int v2; // ebp
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  NTSTATUS v8; // edi
  struct tagWND *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 CurrentProcessWin32Process; // rax
  int v13; // ecx
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = SetWithOptions;
  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v8 = 0;
  v9 = (struct tagWND *)v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 40);
    v6 = (*(_WORD *)(v7 + 42) & 0x2FFFu) - 669;
    if ( (v6 & 0xFFFFFFFD) != 0 )
    {
      Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
      v11 = *(_QWORD *)(v4 + 512);
      if ( !*(_QWORD *)(v11 + 176) )
      {
        goto LABEL_14;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( *(_QWORD *)(v11 + 176) == CurrentProcessWin32Process )
      {
        if ( *(struct tagWND **)(v11 + 168) == v9 )
        {
          if ( v2 )
          {
            SetOrClrWF(0, v9, 0x420u, 1);
            if ( !xxxSetForegroundWindowWithOptions((__int64)v9, 0x1Fu, 4, 0) )
            {
              goto LABEL_16;
            }
          }
          else
          {
            SetOrClrWF(1, v9, 0x420u, 1);
          }
          v8 = xxxSetWindowPos(v9, v2 == 0, 0, 0, 0, 0, 19);
LABEL_16:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
          goto LABEL_17;
        }
        v13 = 87;
      }
      else
      {
LABEL_14:
        v13 = 5;
      }
      UserSetLastError(v13);
      goto LABEL_16;
    }
  }
LABEL_17:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
