/*
 * XREFs of ?QueryInterface@CRegistryVerbsContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B6620
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x1800D0A50 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRegistryVerbsContextMenu::QueryInterface((CRegistryVerbsContextMenu *)(a1 - 8), a2, a3);
}
