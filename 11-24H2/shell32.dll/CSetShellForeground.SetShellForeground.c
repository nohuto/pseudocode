/*
 * XREFs of ?SetShellForeground@CSetShellForeground@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CSetShellForeground::SetShellForeground(CSetShellForeground *this)
{
  HWND ShellWindow; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  dwProcessId = 0;
  ShellWindow = GetShellWindow();
  GetWindowThreadProcessId(ShellWindow, &dwProcessId);
  AllowSetForegroundWindow(dwProcessId);
  return 0LL;
}
