/*
 * XREFs of ?QueryInterface@CReadingPaneCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CReadingPaneCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CReadingPaneCallback::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CReadingPaneCallback::QueryInterface((CReadingPaneCallback *)(a1 - 8), a2, a3);
}
