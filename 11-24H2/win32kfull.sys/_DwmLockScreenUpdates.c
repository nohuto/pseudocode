/*
 * XREFs of _DwmLockScreenUpdates
 * Callers:
 *     NtUserDwmLockScreenUpdates
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsCurrentDesktopComposed
 *     UserSetLastError
 *     xxxRedrawWindow
 */

__int64 __fastcall DwmLockScreenUpdates(__int64 a1)
{
  int v1; // edi
  HANDLE v2; // rbx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct tagWND *v11; // rbx
  __int64 v12; // rdx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1;
  v2 = *(HANDLE *)(W32GetUserSessionState(a1) + 51056);
  if ( PsGetCurrentProcessId() == v2 )
  {
    v4 = *(_DWORD *)(W32GetUserSessionState(v3) + 58052);
    *(_DWORD *)(W32GetUserSessionState(v5) + 58052) = v1;
    if ( *(_QWORD *)(W32GetUserSessionState(v6) + 20328)
      && v4
      && !*(_DWORD *)(W32GetUserSessionState(v7) + 58052)
      && !(unsigned int)IsCurrentDesktopComposed(v8) )
    {
      v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 20328);
      v11 = *(struct tagWND **)(*(_QWORD *)(v10 + 8) + 24LL);
      v13 = PtiCurrent(v10, v12);
      Win32HM_LockIntoThread<1>((__int64)v13, (__int64)v11, (__int64 *)BugCheckParameter3);
      xxxRedrawWindow(v11, 0LL, 0LL, 133);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
    }
  }
  else
  {
    UserSetLastError(5);
  }
  return 0LL;
}
