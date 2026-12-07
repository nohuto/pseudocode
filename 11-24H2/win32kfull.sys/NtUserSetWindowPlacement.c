/*
 * XREFs of NtUserSetWindowPlacement
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     SetLastNtError
 *     UserSetLastError
 *     xxxSetWindowPlacement
 */

BOOL NtUserSetWindowPlacement(HWND WindowHandle, const WINDOWPLACEMENT *lpwndpl)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rsi
  int v9; // edi
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v13; // [rsp+48h] [rbp-40h] BYREF
  __int128 v14; // [rsp+58h] [rbp-30h]
  __int64 v15; // [rsp+68h] [rbp-20h]
  LONG bottom; // [rsp+70h] [rbp-18h]

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  bottom = 0;
  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v8 = (struct tagWND *)v5;
  v9 = 0;
  if ( v5 )
  {
    v7 = (*(_WORD *)(*(_QWORD *)(v5 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v7 & 0xFFFFFFFD) != 0 )
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v4, v5);
      if ( (unsigned __int64)lpwndpl >= MmUserProbeAddress )
      {
        lpwndpl = (const WINDOWPLACEMENT *)MmUserProbeAddress;
      }
      v13 = *(_OWORD *)&lpwndpl->length;
      v14 = *(_OWORD *)&lpwndpl->ptMinPosition.y;
      v15 = *(_QWORD *)&lpwndpl->rcNormalPosition.top;
      bottom = lpwndpl->rcNormalPosition.bottom;
      if ( (_DWORD)v13 == 44 || *(_WORD *)(v4 + 680) < 0x400u )
      {
        v9 = xxxSetWindowPlacement(v8, (__int64)&v13);
      }
      else
      {
        UserSetLastError(87);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
