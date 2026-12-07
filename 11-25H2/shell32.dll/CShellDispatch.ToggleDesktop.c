/*
 * XREFs of ?ToggleDesktop@CShellDispatch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IEAAJI@Z
 */

__int64 __fastcall CShellDispatch::ToggleDesktop(CShellDispatch *this)
{
  DWORD CurrentProcessId; // eax

  CurrentProcessId = GetCurrentProcessId();
  if ( AllowSetForegroundWindow(CurrentProcessId) )
  {
    return CShellDispatch::_TrayCommand(this, 0x197u);
  }
  else
  {
    return 1LL;
  }
}
