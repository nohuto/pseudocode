/*
 * XREFs of ?_TrayCommand@CShellDispatch@@IEAAJI@Z
 * Callers:
 *     ?CascadeWindows@CShellDispatch@@UEAAJXZ
 *     ?EjectPC@CShellDispatch@@UEAAJXZ
 *     ?FileRun@CShellDispatch@@UEAAJXZ
 *     ?FindComputer@CShellDispatch@@UEAAJXZ
 *     ?FindFiles@CShellDispatch@@UEAAJXZ
 *     ?Help@CShellDispatch@@UEAAJXZ
 *     ?MinimizeAll@CShellDispatch@@UEAAJXZ
 *     ?RefreshMenu@CShellDispatch@@UEAAJXZ
 *     ?SearchCommand@CShellDispatch@@UEAAJXZ
 *     ?SetTime@CShellDispatch@@UEAAJXZ
 *     ?ShutdownWindows@CShellDispatch@@UEAAJXZ
 *     ?Suspend@CShellDispatch@@UEAAJXZ
 *     ?TileHorizontally@CShellDispatch@@UEAAJXZ
 *     ?TileVertically@CShellDispatch@@UEAAJXZ
 *     ?ToggleDesktop@CShellDispatch@@UEAAJXZ
 *     ?TrayProperties@CShellDispatch@@UEAAJXZ
 *     ?UndoMinimizeALL@CShellDispatch@@UEAAJXZ
 *     ?WindowsSecurity@CShellDispatch@@UEAAJXZ
 *     ?WindowSwitcher@CShellDispatch@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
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
