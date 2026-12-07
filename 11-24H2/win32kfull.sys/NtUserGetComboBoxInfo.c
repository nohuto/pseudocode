/*
 * XREFs of NtUserGetComboBoxInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     __security_check_cookie
 *     memset_0
 *     SetLastNtError
 *     xxxGetComboBoxInfo
 */

BOOL NtUserGetComboBoxInfo(HWND WindowHandleCombo, PCOMBOBOXINFO pcbi)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  const struct tagTHREADINFO **v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  _BYTE *v11; // rdx
  int ComboBoxInfo; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+48h] [rbp-80h] BYREF
  __int128 v18; // [rsp+70h] [rbp-58h] BYREF
  _OWORD v19[3]; // [rsp+80h] [rbp-48h] BYREF

  memset_0(&v18, 0, 0x40uLL);
  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateReceivingHwnd((__int64)WindowHandleCombo, 1);
  v8 = (const struct tagTHREADINFO **)v5;
  if ( v5 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v4, v5);
    v10 = -PsGetCurrentProcessWow64Process(v9);
    v11 = pcbi;
    if ( ((v10 != 0 ? 0 : 3) & (unsigned int)pcbi) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)pcbi >= MmUserProbeAddress )
    {
      v11 = (_BYTE *)MmUserProbeAddress;
    }
    *v11 = *v11;
    v11[63] = v11[63];
    LODWORD(v18) = pcbi->cbSize;
    ComboBoxInfo = xxxGetComboBoxInfo(v8, (__int64)&v18);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v8, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)v19 + 4, (__int64)v19 + 4, 0LL, (__int64)v8);
      TransformRectBetweenCoordinateSpaces((__int64)&v18 + 4, (__int64)&v18 + 4, 0LL, (__int64)v8);
    }
    if ( ComboBoxInfo )
    {
      *(_OWORD *)&pcbi->cbSize = v18;
      *(_OWORD *)&pcbi->rcItem.bottom = v19[0];
      *(_OWORD *)&pcbi->rcButton.bottom = v19[1];
      *(_OWORD *)&pcbi->hwndItem = v19[2];
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
  }
  else
  {
    ComboBoxInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return ComboBoxInfo;
}
