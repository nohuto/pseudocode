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
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v10; // [rsp+48h] [rbp-40h]
  HWND Destination[2]; // [rsp+58h] [rbp-30h] BYREF
  __int128 v12; // [rsp+68h] [rbp-20h]
  struct tagWND *v13; // [rsp+98h] [rbp+10h] BYREF

  v2 = 0;
  v13 = 0LL;
  EnterCrit(0LL, 0LL);
  *(_OWORD *)Destination = 0LL;
  v12 = 0LL;
  RtlCopyFromUser(Destination, pfwi, 0x20uLL);
  *(_OWORD *)BugCheckParameter3 = *(_OWORD *)Destination;
  v10 = v12;
  LOBYTE(v3) = ValidateHWNDND((__int64)Destination[1], &v13);
  if ( v3 && LODWORD(Destination[0]) == 32 && (v12 & 0xFFFFFFF0) == 0 )
  {
    v7 = PtiCurrent();
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v7, (__int64)v13);
    v2 = xxxFlashWindow(v13, (unsigned __int16)v12 | (WORD2(v12) << 16), DWORD2(v12));
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v2;
}
