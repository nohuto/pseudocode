/*
 * XREFs of ?QueryInterface@CEnumFolderItemVerbs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D99B0
 * Callers:
 *     ?QueryInterface@CEnumFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054F890 (-QueryInterface@CEnumFolderItemVerbs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumFolderItemVerbs::QueryInterface(CEnumFolderItemVerbs *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180612890, a2, a3);
}
