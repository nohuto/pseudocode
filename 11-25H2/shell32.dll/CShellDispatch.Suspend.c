/*
 * XREFs of ?Suspend@CShellDispatch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayCommand@CShellDispatch@@IEAAJI@Z
 */

__int64 __fastcall CShellDispatch::Suspend(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x199u);
}
