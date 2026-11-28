/*
 * XREFs of ?QueryInterface@CIncludeInLibrary@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180516DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIncludeInLibrary::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CIncludeInLibrary::QueryInterface((CIncludeInLibrary *)(a1 - 8), a2, a3);
}
