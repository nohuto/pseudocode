/*
 * XREFs of ?QueryInterface@CFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180448070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolderMenu::QueryInterface((CFolderMenu *)(a1 - 32), a2, a3);
}
