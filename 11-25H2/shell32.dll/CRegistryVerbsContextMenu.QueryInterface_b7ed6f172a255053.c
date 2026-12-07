/*
 * XREFs of ?QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 * Callees:
 *     ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRegistryVerbsContextMenu::QueryInterface((CRegistryVerbsContextMenu *)(a1 - 8), a2, a3);
}
