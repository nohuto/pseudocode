/*
 * XREFs of ?QueryInterface@CBrowseForFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CBrowseForFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CBrowseForFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBrowseForFolder::QueryInterface((CBrowseForFolder *)(a1 - 16), a2, a3);
}
