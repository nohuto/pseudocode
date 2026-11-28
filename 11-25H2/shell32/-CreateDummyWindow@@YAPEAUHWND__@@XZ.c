/*
 * XREFs of ?CreateDummyWindow@@YAPEAUHWND__@@XZ @ 0x1805BB498
 * Callers:
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x1805BB7A0 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

HWND CreateDummyWindow(void)
{
  __int64 v0; // rbx
  HMONITOR v1; // rax
  HWND hwnd; // [rsp+60h] [rbp+7h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp+Fh] BYREF
  DWORD CurrentProcessId; // [rsp+70h] [rbp+17h]
  tagMONITORINFO mi; // [rsp+78h] [rbp+1Fh] BYREF

  v0 = 0LL;
  hwnd = 0LL;
  lParam = (LPARAM)&hwnd;
  CurrentProcessId = GetCurrentProcessId();
  EnumWindows((WNDENUMPROC)lambda_77a8d94a863a694091a561f55d267ac4_::_lambda_invoker_cdecl_, (LPARAM)&lParam);
  if ( hwnd )
  {
    v1 = MonitorFromWindow(hwnd, 0);
    if ( v1 )
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( GetMonitorInfoW(v1, &mi) )
        return CreateWindowExW(
                 0,
                 L"static",
                 0LL,
                 0,
                 (mi.rcWork.left + mi.rcWork.right) / 2,
                 (mi.rcWork.bottom + mi.rcWork.top) / 2,
                 0,
                 0,
                 0LL,
                 0LL,
                 0LL,
                 0LL);
    }
  }
  return (HWND)v0;
}
