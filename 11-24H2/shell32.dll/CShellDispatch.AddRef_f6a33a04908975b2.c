/*
 * XREFs of ?AddRef@CShellDispatch@@WEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CTasksFolder@@UEAAKXZ
 */

__int64 __fastcall CShellDispatch::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 64));
}
