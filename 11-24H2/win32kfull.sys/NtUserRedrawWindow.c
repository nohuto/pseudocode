/*
 * XREFs of NtUserRedrawWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     UserSetLastError
 *     xxxRedrawWindow
 */

BOOL NtUserRedrawWindow(HWND WindowHandle, const PRECT lprcUpdate, HRGN hrgnUpdate, ULONG Flags)
{
  __int64 v8; // rbx
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // r14
  ULONG v13; // r9d
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+38h] [rbp-70h] BYREF
  tagRECT v17; // [rsp+50h] [rbp-58h] BYREF

  v17 = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  v9 = 0;
  if ( WindowHandle )
  {
    v12 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v12 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v12 = 0LL;
  }
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, v8, (__int64)v12);
  if ( lprcUpdate )
  {
    if ( (unsigned __int64)lprcUpdate >= MmUserProbeAddress )
    {
      lprcUpdate = (const PRECT)MmUserProbeAddress;
    }
    v17 = *lprcUpdate;
    lprcUpdate = &v17;
  }
  if ( (Flags & 0xFFFFF000) != 0 )
  {
    UserSetLastError(1004);
  }
  else
  {
    v13 = Flags | 0x10000;
    if ( v12 )
    {
      v13 = Flags;
    }
    v9 = xxxRedrawWindow(v12, (__int64)lprcUpdate, (__int64)hrgnUpdate, v13);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v14);
LABEL_9:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
