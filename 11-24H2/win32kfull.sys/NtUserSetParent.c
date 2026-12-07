/*
 * XREFs of NtUserSetParent
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     _GetDesktopWindow
 *     GetMessageWindow
 */

__int64 __fastcall NtUserSetParent(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  struct tagWND **v9; // rsi
  __int64 v10; // rdx
  struct tagWND *v11; // rbp
  __int64 MessageWindow; // rax
  struct tagWND *v13; // rax
  __int64 v14; // rdx
  ULONG_PTR v16[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = 0LL;
  v9 = (struct tagWND **)v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 40);
    v6 = (*(_WORD *)(v7 + 42) & 0x2FFFu) - 669;
    if ( (v6 & 0xFFFFFFFD) != 0 )
    {
      Win32HM_LockIntoThread<0>(v4, v5, v16);
      if ( a2 )
      {
        if ( a2 != -3 )
        {
          v11 = (struct tagWND *)ValidateHwnd(a2);
          if ( !v11 )
          {
LABEL_12:
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v16, v10);
            goto LABEL_13;
          }
LABEL_9:
          Win32HM_LockIntoThread<1>(v4, (__int64)v11, (__int64 *)BugCheckParameter3);
          v13 = xxxSetParentWorker(v9, v11, 0LL, 0);
          if ( v13 )
          {
            v8 = *(_QWORD *)v13;
          }
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
          goto LABEL_12;
        }
        MessageWindow = GetMessageWindow((__int64)v9);
      }
      else
      {
        MessageWindow = GetDesktopWindow((__int64)v9);
      }
      v11 = (struct tagWND *)MessageWindow;
      goto LABEL_9;
    }
  }
LABEL_13:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
