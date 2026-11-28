/*
 * XREFs of ?_TrayCommand@CShellDispatch@@IEAAJI@Z @ 0x18055D2AC
 * Callers:
 *     ?CascadeWindows@CShellDispatch@@UEAAJXZ @ 0x18055BBC0 (-CascadeWindows@CShellDispatch@@UEAAJXZ.c)
 *     ?EjectPC@CShellDispatch@@UEAAJXZ @ 0x18055BC30 (-EjectPC@CShellDispatch@@UEAAJXZ.c)
 *     ?FileRun@CShellDispatch@@UEAAJXZ @ 0x18055BE50 (-FileRun@CShellDispatch@@UEAAJXZ.c)
 *     ?FindComputer@CShellDispatch@@UEAAJXZ @ 0x18055BE60 (-FindComputer@CShellDispatch@@UEAAJXZ.c)
 *     ?FindFiles@CShellDispatch@@UEAAJXZ @ 0x18055BE70 (-FindFiles@CShellDispatch@@UEAAJXZ.c)
 *     ?Help@CShellDispatch@@UEAAJXZ @ 0x18055C470 (-Help@CShellDispatch@@UEAAJXZ.c)
 *     ?MinimizeAll@CShellDispatch@@UEAAJXZ @ 0x18055C760 (-MinimizeAll@CShellDispatch@@UEAAJXZ.c)
 *     ?RefreshMenu@CShellDispatch@@UEAAJXZ @ 0x18055C8B0 (-RefreshMenu@CShellDispatch@@UEAAJXZ.c)
 *     ?SearchCommand@CShellDispatch@@UEAAJXZ @ 0x18055C910 (-SearchCommand@CShellDispatch@@UEAAJXZ.c)
 *     ?SetTime@CShellDispatch@@UEAAJXZ @ 0x18055CA00 (-SetTime@CShellDispatch@@UEAAJXZ.c)
 *     ?ShutdownWindows@CShellDispatch@@UEAAJXZ @ 0x18055CCC0 (-ShutdownWindows@CShellDispatch@@UEAAJXZ.c)
 *     ?Suspend@CShellDispatch@@UEAAJXZ @ 0x18055CCD0 (-Suspend@CShellDispatch@@UEAAJXZ.c)
 *     ?TileHorizontally@CShellDispatch@@UEAAJXZ @ 0x18055CCE0 (-TileHorizontally@CShellDispatch@@UEAAJXZ.c)
 *     ?TileVertically@CShellDispatch@@UEAAJXZ @ 0x18055CCF0 (-TileVertically@CShellDispatch@@UEAAJXZ.c)
 *     ?ToggleDesktop@CShellDispatch@@UEAAJXZ @ 0x18055CD00 (-ToggleDesktop@CShellDispatch@@UEAAJXZ.c)
 *     ?TrayProperties@CShellDispatch@@UEAAJXZ @ 0x18055CD50 (-TrayProperties@CShellDispatch@@UEAAJXZ.c)
 *     ?UndoMinimizeALL@CShellDispatch@@UEAAJXZ @ 0x18055CD60 (-UndoMinimizeALL@CShellDispatch@@UEAAJXZ.c)
 *     ?WindowSwitcher@CShellDispatch@@UEAAJXZ @ 0x18055CD70 (-WindowSwitcher@CShellDispatch@@UEAAJXZ.c)
 *     ?WindowsSecurity@CShellDispatch@@UEAAJXZ @ 0x18055CDE0 (-WindowsSecurity@CShellDispatch@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CShellDispatch::_TrayCommand(CShellDispatch *this, unsigned int a2)
{
  unsigned int v2; // ebx
  WPARAM v3; // rsi
  HWND WindowW; // rax
  HWND v5; // rdi
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a2;
  if ( *((_DWORD *)this + 4) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v5 = WindowW;
    if ( WindowW )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(WindowW, &dwProcessId);
      AllowSetForegroundWindow(dwProcessId);
      PostMessageW(v5, 0x111u, v3, 0LL);
    }
  }
  return v2;
}
