/*
 * XREFs of xxxFlashEnabledPopup
 * Callers:
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     DWP_GetEnabledPopup
 *     xxxFlashWindow
 *     xxxMessageBeep
 */

__int64 __fastcall xxxFlashEnabledPopup(const struct tagWND *a1, __int64 a2)
{
  struct tagWND *EnabledPopup; // rax
  struct tagWND *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2) + 22132) & 1) == 0 )
  {
    EnabledPopup = DWP_GetEnabledPopup(a1);
    v4 = EnabledPopup;
    if ( EnabledPopup )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)EnabledPopup);
      v7 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21056) + 4984LL) >> 3;
      v8 = (unsigned __int16 *)UPDWORDPointer(8196LL);
      xxxFlashWindow(v4, (*v8 << 16) | 3u, v7);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
    }
  }
  return xxxMessageBeep(0);
}
