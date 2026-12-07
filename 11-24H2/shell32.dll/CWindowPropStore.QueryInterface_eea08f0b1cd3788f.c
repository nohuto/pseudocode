/*
 * XREFs of ?QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     SHGetPropertyStoreForWindow
 * Callees:
 *     ?QueryInterface@CWindowPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CWindowPropStore::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CWindowPropStore::QueryInterface((LPUNKNOWN *)(a1 - 8), a2, a3);
}
