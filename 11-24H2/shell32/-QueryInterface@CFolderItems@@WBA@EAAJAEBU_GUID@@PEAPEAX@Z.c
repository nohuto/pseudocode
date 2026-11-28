/*
 * XREFs of ?QueryInterface@CFolderItems@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180553B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItems::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderItems::QueryInterface((CFolderItems *)(a1 - 16), a2, a3);
}
