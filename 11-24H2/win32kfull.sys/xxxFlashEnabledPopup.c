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

__int64 __fastcall xxxFlashEnabledPopup(const struct tagWND *a1)
{
  __int64 v2; // rdx
  struct tagWND *EnabledPopup; // rax
  struct tagWND *v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rax
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(unsigned int *)(W32GetUserSessionState(a1) + 22132);
  if ( (v2 & 1) == 0 )
  {
    EnabledPopup = DWP_GetEnabledPopup(a1);
    v4 = EnabledPopup;
    if ( EnabledPopup )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)EnabledPopup);
      v6 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 21056) + 4984LL) >> 3;
      v7 = (unsigned __int16 *)UPDWORDPointer(8196LL);
      xxxFlashWindow(v4, (*v7 << 16) | 3, v6);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
    }
  }
  return xxxMessageBeep(0LL, v2);
}
