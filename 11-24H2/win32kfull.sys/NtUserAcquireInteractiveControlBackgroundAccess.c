/*
 * XREFs of NtUserAcquireInteractiveControlBackgroundAccess
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?AcquireDeviceBackgroundAccess@InteractiveControlManager@@QEAAJKIIPEAUtagWND@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserAcquireInteractiveControlBackgroundAccess(int a1, unsigned int a2, __int64 a3)
{
  BOOL v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagWND *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdx
  InteractiveControlManager *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r8
  int v16; // edi
  __int64 v17; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  v7 = EnterCrit(0LL, 0LL);
  if ( a3 )
  {
    v10 = (struct tagWND *)ValidateHwnd(a3);
    if ( !v10 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v10 = 0LL;
  }
  Win32HM_LockIntoThread<1>(v7, (__int64)v10, (__int64 *)BugCheckParameter3);
  if ( a2 && a2 - 744 > 0x11 )
  {
    UserSetLastError(87);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
  }
  else
  {
    v13 = InteractiveControlManager::Instance(v11);
    v14 = 761LL;
    v15 = 744LL;
    if ( a2 )
    {
      v14 = a2;
      v15 = a2;
    }
    v16 = InteractiveControlManager::AcquireDeviceBackgroundAccess(v13, a1, v15, v14, v10);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
    v6 = v16 >= 0;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}
