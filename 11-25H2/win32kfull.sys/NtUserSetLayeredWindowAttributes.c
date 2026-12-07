/*
 * XREFs of NtUserSetLayeredWindowAttributes
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _SetLayeredWindowAttributes
 *     UserSetLastError
 *     UserSetLastStatus
 *     WindowHasShadow
 *     zzzUpdateShadowAlpha
 */

BOOL NtUserSetLayeredWindowAttributes(HWND WindowHandle, COLORREF Key, BYTE Alpha, ULONG Flags)
{
  __int64 v8; // rbx
  ULONG_PTR v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  BOOL v12; // edi
  struct tagWND *v13; // rsi
  NTSTATUS v14; // eax
  __int64 v15; // rdx
  __int64 v17; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateReceivingHwnd((__int64)WindowHandle, 1);
  v12 = 0;
  v13 = (struct tagWND *)v9;
  if ( !v9 )
  {
    goto LABEL_10;
  }
  BugCheckParameter3[0] = *(_QWORD *)(v8 + 456);
  *(_QWORD *)(v8 + 456) = BugCheckParameter3;
  BugCheckParameter3[1] = v9;
  HMLockObject(v9);
  if ( (Flags & 0xFFFFFFFC) != 0
    || (unsigned int)IsWindowDesktopComposed((__int64)v13) && (*(_DWORD *)(*((_QWORD *)v13 + 5) + 232LL) & 2) != 0 )
  {
    UserSetLastError(87);
    goto LABEL_12;
  }
  v14 = SetLayeredWindowAttributes(v13, Key, Alpha, Flags);
  if ( v14 < 0 )
  {
    UserSetLastStatus(v14, 1);
LABEL_12:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
    goto LABEL_10;
  }
  if ( (Flags & 2) != 0 && (unsigned int)WindowHasShadow(v13) )
  {
    zzzUpdateShadowAlpha(v13, v15);
  }
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
  v12 = 1;
LABEL_10:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}
