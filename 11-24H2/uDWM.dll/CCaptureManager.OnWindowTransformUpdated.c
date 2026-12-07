/*
 * XREFs of ?OnWindowTransformUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?_GetHostWindowHandleForProxyWindow@CCaptureManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerTransform@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::OnWindowTransformUpdated(CCaptureManager *this, struct CWindowData *a2)
{
  HWND HostWindowHandleForProxyWindow; // rax
  CCaptureManager *v3; // r8
  int updated; // eax
  unsigned int v5; // ebx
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
  updated = CCaptureManager::_UpdateCaptureControllerTransform(v3, HostWindowHandleForProxyWindow);
  v5 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    677LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)updated);
  return v5;
}
