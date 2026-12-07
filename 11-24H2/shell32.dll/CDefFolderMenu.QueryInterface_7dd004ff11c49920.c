/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CDefFolderMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefFolderMenu::QueryInterface((CDefFolderMenu *)(a1 - 64), a2, a3);
}
