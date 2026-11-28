/*
 * XREFs of ?QueryInterface@CLayoutFolderEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180426580
 * Callers:
 *     ?QueryInterface@CLayoutFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804265A0 (-QueryInterface@CLayoutFolderEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutFolderEnum::QueryInterface(CLayoutFolderEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806406A0, a2, a3);
}
