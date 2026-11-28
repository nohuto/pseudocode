/*
 * XREFs of ?AddRef@CShellDispatch@@WEA@EAAKXZ @ 0x1802C6FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellDispatch::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 64));
}
