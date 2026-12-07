/*
 * XREFs of ?QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFrameTaskManager::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFrameTaskManager::QueryInterface((CFrameTaskManager *)(a1 - 8), a2, a3);
}
