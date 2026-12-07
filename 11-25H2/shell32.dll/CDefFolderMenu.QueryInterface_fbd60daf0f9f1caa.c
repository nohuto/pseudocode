/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CDefFolderMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDefFolderMenu::QueryInterface((CDefFolderMenu *)(a1 - 32), a2, a3);
}
