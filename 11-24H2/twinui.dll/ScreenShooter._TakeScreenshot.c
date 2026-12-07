/*
 * XREFs of ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z
 *     ?TakeWindowScreenshot@ScreenShooter@@UEAAJPEAUHWND__@@PEBGH@Z
 *     ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z
 * Callees:
 *     ?_Grab@ScreenShooter@@CAJPEBUCRect@Geometry@@PEAPEAUHBITMAP__@@@Z
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Show@CScreenshotVisualization@@SAJPEBUCRect@Geometry@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall ScreenShooter::_TakeScreenshot(HWND hWnd, HBITMAP *a2)
{
  signed int Error; // ebx
  HBITMAP v5; // rax
  HBITMAP v7; // [rsp+20h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-18h] BYREF

  *a2 = 0LL;
  Rect = 0LL;
  if ( hWnd == GetDesktopWindow() )
  {
    Rect.left = GetSystemMetrics(76);
    Rect.top = GetSystemMetrics(77);
    Rect.right = Rect.left + GetSystemMetrics(78);
    Rect.bottom = Rect.top + GetSystemMetrics(79);
  }
  else if ( !GetWindowRect(hWnd, &Rect) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      return (unsigned int)Error;
    }
  }
  v7 = 0LL;
  Error = ScreenShooter::_Grab((const struct Geometry::CRect *)&Rect, &v7);
  if ( Error >= 0 )
  {
    v5 = v7;
    v7 = 0LL;
    *a2 = v5;
  }
  CScreenshotVisualization::Show((const struct Geometry::CRect *)&Rect);
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v7);
  return (unsigned int)Error;
}
