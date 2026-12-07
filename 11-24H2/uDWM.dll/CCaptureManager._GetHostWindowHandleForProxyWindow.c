/*
 * XREFs of ?_GetHostWindowHandleForProxyWindow@CCaptureManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 * Callers:
 *     ?_UpdateCaptureControllerDefaultSDRBoost@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 *     ?OnWindowMinimized@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowMonitorChanged@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowRestored@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowStyleChanged@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowTransformUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowVisibilityUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     <none>
 */

HWND __fastcall CCaptureManager::_GetHostWindowHandleForProxyWindow(CCaptureManager *this, struct CWindowData *a2)
{
  __int64 v2; // rcx
  HWND result; // rax

  v2 = *((_QWORD *)a2 + 82);
  result = (HWND)*((_QWORD *)a2 + 5);
  if ( v2 )
  {
    return *(HWND *)(v2 + 40);
  }
  return result;
}
