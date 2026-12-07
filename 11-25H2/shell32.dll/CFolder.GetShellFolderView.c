/*
 * XREFs of ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z
 *     ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder::GetShellFolderView(IUnknown **this, struct IShellFolderView **a2)
{
  return IUnknown_QueryService(this[19], &IID_IFolderView, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, (void **)a2);
}
