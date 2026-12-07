/*
 * XREFs of Options_RunDLLA
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShellWindowAndAllowSetForeground@@YAPEAUHWND__@@XZ
 */

int __fastcall Options_RunDLLA(__int64 a1, __int64 a2, const CHAR *a3)
{
  HWND ShellWindowAndAllowSetForeground; // rax
  HWND v5; // rbx
  int v6; // eax

  ShellWindowAndAllowSetForeground = GetShellWindowAndAllowSetForeground();
  v5 = ShellWindowAndAllowSetForeground;
  if ( ShellWindowAndAllowSetForeground )
  {
    v6 = StrToIntA(a3);
    LODWORD(ShellWindowAndAllowSetForeground) = PostMessageW(v5, 0x416u, v6, 0LL);
  }
  return (int)ShellWindowAndAllowSetForeground;
}
