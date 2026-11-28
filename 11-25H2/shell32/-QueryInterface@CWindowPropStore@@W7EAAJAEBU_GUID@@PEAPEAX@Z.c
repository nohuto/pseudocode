/*
 * XREFs of ?QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029E5F0
 * Callers:
 *     SHGetPropertyStoreForWindow @ 0x18006CCA0 (SHGetPropertyStoreForWindow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWindowPropStore::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CWindowPropStore::QueryInterface((LPUNKNOWN *)(a1 - 8), a2, a3);
}
