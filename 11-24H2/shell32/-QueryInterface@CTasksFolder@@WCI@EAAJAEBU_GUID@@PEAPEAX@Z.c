/*
 * XREFs of ?QueryInterface@CTasksFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C3600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTasksFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CTasksFolder::QueryInterface((CTasksFolder *)(a1 - 40), a2, a3);
}
