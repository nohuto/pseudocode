/*
 * XREFs of ?_TrayCommand@CShellDispatch@@IEAAJI@Z @ 0x18054CCEC
 * Callers:
 *     ?CascadeWindows@CShellDispatch@@UEAAJXZ @ 0x18054B600 (-CascadeWindows@CShellDispatch@@UEAAJXZ.c)
 *     ?EjectPC@CShellDispatch@@UEAAJXZ @ 0x18054B670 (-EjectPC@CShellDispatch@@UEAAJXZ.c)
 *     ?FileRun@CShellDispatch@@UEAAJXZ @ 0x18054B890 (-FileRun@CShellDispatch@@UEAAJXZ.c)
 *     ?FindComputer@CShellDispatch@@UEAAJXZ @ 0x18054B8A0 (-FindComputer@CShellDispatch@@UEAAJXZ.c)
 *     ?FindFiles@CShellDispatch@@UEAAJXZ @ 0x18054B8B0 (-FindFiles@CShellDispatch@@UEAAJXZ.c)
 *     ?Help@CShellDispatch@@UEAAJXZ @ 0x18054BEB0 (-Help@CShellDispatch@@UEAAJXZ.c)
 *     ?MinimizeAll@CShellDispatch@@UEAAJXZ @ 0x18054C1A0 (-MinimizeAll@CShellDispatch@@UEAAJXZ.c)
 *     ?RefreshMenu@CShellDispatch@@UEAAJXZ @ 0x18054C2F0 (-RefreshMenu@CShellDispatch@@UEAAJXZ.c)
 *     ?SearchCommand@CShellDispatch@@UEAAJXZ @ 0x18054C350 (-SearchCommand@CShellDispatch@@UEAAJXZ.c)
 *     ?SetTime@CShellDispatch@@UEAAJXZ @ 0x18054C440 (-SetTime@CShellDispatch@@UEAAJXZ.c)
 *     ?ShutdownWindows@CShellDispatch@@UEAAJXZ @ 0x18054C700 (-ShutdownWindows@CShellDispatch@@UEAAJXZ.c)
 *     ?Suspend@CShellDispatch@@UEAAJXZ @ 0x18054C710 (-Suspend@CShellDispatch@@UEAAJXZ.c)
 *     ?TileHorizontally@CShellDispatch@@UEAAJXZ @ 0x18054C720 (-TileHorizontally@CShellDispatch@@UEAAJXZ.c)
 *     ?TileVertically@CShellDispatch@@UEAAJXZ @ 0x18054C730 (-TileVertically@CShellDispatch@@UEAAJXZ.c)
 *     ?ToggleDesktop@CShellDispatch@@UEAAJXZ @ 0x18054C740 (-ToggleDesktop@CShellDispatch@@UEAAJXZ.c)
 *     ?TrayProperties@CShellDispatch@@UEAAJXZ @ 0x18054C790 (-TrayProperties@CShellDispatch@@UEAAJXZ.c)
 *     ?UndoMinimizeALL@CShellDispatch@@UEAAJXZ @ 0x18054C7A0 (-UndoMinimizeALL@CShellDispatch@@UEAAJXZ.c)
 *     ?WindowSwitcher@CShellDispatch@@UEAAJXZ @ 0x18054C7B0 (-WindowSwitcher@CShellDispatch@@UEAAJXZ.c)
 *     ?WindowsSecurity@CShellDispatch@@UEAAJXZ @ 0x18054C820 (-WindowsSecurity@CShellDispatch@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
