/*
 * XREFs of ?OnWindowStyleChanged@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 * Callees:
 *     ?_GetHostWindowHandleForProxyWindow@CCaptureManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerCaptureState@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::OnWindowStyleChanged(CCaptureManager *this, struct CWindowData *a2)
{
  HWND HostWindowHandleForProxyWindow; // rax
  char v3; // r8
  CCaptureManager *v4; // r9
  int updated; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_DWORD *)a2 + 114) )
  {
    return 0LL;
  }
  if ( *((_QWORD *)a2 + 81) )
  {
    return 0LL;
  }
  HostWindowHandleForProxyWindow = CCaptureManager::_GetHostWindowHandleForProxyWindow(this, a2);
  updated = CCaptureManager::_UpdateCaptureControllerCaptureState(v4, (__int64)HostWindowHandleForProxyWindow, v3);
  v6 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1161LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)updated);
  return v6;
}
