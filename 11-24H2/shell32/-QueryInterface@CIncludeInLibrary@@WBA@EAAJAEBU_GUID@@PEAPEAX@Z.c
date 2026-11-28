/*
 * XREFs of ?QueryInterface@CIncludeInLibrary@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180516DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CIncludeInLibrary::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CIncludeInLibrary::QueryInterface((CIncludeInLibrary *)(a1 - 16), a2, a3);
}
