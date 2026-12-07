/*
 * XREFs of NtUserFlashWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateHWNDND@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     xxxFlashWindow
 */

BOOL NtUserFlashWindowEx(PFLASHWINFO pfwi)
{
  int v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v12; // [rsp+48h] [rbp-40h]
  HWND Destination[2]; // [rsp+58h] [rbp-30h] BYREF
  __int128 v14; // [rsp+68h] [rbp-20h]
  struct tagWND *v15; // [rsp+98h] [rbp+10h] BYREF

  v2 = 0;
  v15 = 0LL;
  EnterCrit(0LL, 0LL);
  *(_OWORD *)Destination = 0LL;
  v14 = 0LL;
  RtlCopyFromUser(Destination, pfwi, 0x20uLL);
  *(_OWORD *)BugCheckParameter3 = *(_OWORD *)Destination;
  v12 = v14;
  LOBYTE(v3) = ValidateHWNDND((__int64)Destination[1], &v15);
  if ( v3 && LODWORD(Destination[0]) == 32 && (v14 & 0xFFFFFFF0) == 0 )
  {
    v9 = PtiCurrent(v5, v4);
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v9, (__int64)v15);
    v2 = xxxFlashWindow(v15, (unsigned __int16)v14 | (WORD2(v14) << 16), DWORD2(v14));
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v2;
}
