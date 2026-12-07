/*
 * XREFs of NtUserForceWindowToDpiForTest
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _IsTopLevelWindow
 *     IsDpiValidPlateau
 *     UserSetLastError
 *     xxxForceWindowToDpiForTest
 */

_BOOL8 __fastcall NtUserForceWindowToDpiForTest(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  BOOL v8; // edi
  struct tagWND *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd(a1);
  v8 = 0;
  v9 = (struct tagWND *)v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 40);
    v6 = (*(_WORD *)(v7 + 42) & 0x2FFFu) - 669;
    if ( (v6 & 0xFFFFFFFD) != 0 )
    {
      Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
      if ( (*(_DWORD *)(*((_QWORD *)v9 + 5) + 288LL) & 0xF) == 2
        && IsTopLevelWindow((__int64)v9)
        && IsDpiValidPlateau(a2, v10) )
      {
        v8 = xxxForceWindowToDpiForTest(v9, a2);
      }
      else
      {
        UserSetLastError(87);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
