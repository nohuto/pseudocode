/*
 * XREFs of ?QueryInterface@CTasksFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C35E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTasksFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CTasksFolder::QueryInterface((CTasksFolder *)(a1 - 24), a2, a3);
}
