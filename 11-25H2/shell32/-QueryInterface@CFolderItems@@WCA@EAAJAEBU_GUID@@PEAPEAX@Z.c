/*
 * XREFs of ?QueryInterface@CFolderItems@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805640E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItems::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderItems::QueryInterface((CFolderItems *)(a1 - 32), a2, a3);
}
