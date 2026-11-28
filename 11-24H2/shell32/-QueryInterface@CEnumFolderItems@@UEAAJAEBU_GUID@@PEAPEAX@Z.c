/*
 * XREFs of ?QueryInterface@CEnumFolderItems@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180550EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumFolderItems::QueryInterface(CEnumFolderItems *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180643950, a2, a3);
}
