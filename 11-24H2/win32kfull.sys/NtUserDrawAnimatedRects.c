/*
 * XREFs of NtUserDrawAnimatedRects
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     SetLastNtError
 *     xxxDrawAnimatedRects
 */

BOOL NtUserDrawAnimatedRects(HWND WindowHandle, int idAni, const RECT *lprcFrom, const RECT *lprcTo)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rdi
  __int64 v12; // rdx
  RECT v14; // [rsp+38h] [rbp-40h] BYREF
  RECT v15; // [rsp+48h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+58h] [rbp-20h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = 0;
  if ( WindowHandle )
  {
    v11 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v11 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v11 = 0LL;
  }
  if ( (unsigned __int64)lprcFrom >= MmUserProbeAddress )
  {
    lprcFrom = (const RECT *)MmUserProbeAddress;
  }
  v15 = *lprcFrom;
  if ( (unsigned __int64)lprcTo >= MmUserProbeAddress )
  {
    lprcTo = (const RECT *)MmUserProbeAddress;
  }
  v14 = *lprcTo;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v11);
  v8 = xxxDrawAnimatedRects(v11, idAni, &v15, &v14);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
LABEL_10:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v8;
}
