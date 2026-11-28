/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x1801A52A4
 * Callers:
 *     _CExecuteOpenSearchDescription::_IsSameLocation_::_1_::dtor$2 @ 0x1805E70B6 (_CExecuteOpenSearchDescription--_IsSameLocation_--_1_--dtor$2.c)
 *     _CControlPanelTasks::_SearchTask_::_1_::dtor$4 @ 0x1805E70C8 (_CControlPanelTasks--_SearchTask_--_1_--dtor$4.c)
 *     _IsValidUserAndMachine_::_1_::dtor$3 @ 0x1805E7112 (_IsValidUserAndMachine_--_1_--dtor$3.c)
 *     _CListViewHost::IsDesktopSpotlightIcon_::_1_::dtor$1 @ 0x1805E7124 (_CListViewHost--IsDesktopSpotlightIcon_--_1_--dtor$1.c)
 *     _CListViewHost::_OnLVNotify_::_1_::dtor$4 @ 0x1805E71F0 (_CListViewHost--_OnLVNotify_--_1_--dtor$4.c)
 *     _LibraryQueryFolder::TranslatePidl_::_1_::dtor$2 @ 0x1805E77E4 (_LibraryQueryFolder--TranslatePidl_--_1_--dtor$2.c)
 *     _LibraryQueryFolder::CreateFilterCondition_::_1_::dtor$2 @ 0x1805E7808 (_LibraryQueryFolder--CreateFilterCondition_--_1_--dtor$2.c)
 *     _CControlPanelAppletList::AppletMatchesQuery_::_1_::dtor$4 @ 0x1805E783E (_CControlPanelAppletList--AppletMatchesQuery_--_1_--dtor$4.c)
 *     _CExecuteOpenSearchDescription::_IsSameLocation_::_1_::dtor$4 @ 0x1805E7BD5 (_CExecuteOpenSearchDescription--_IsSameLocation_--_1_--dtor$4.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$5 @ 0x1805E804C (_CTransferConfirmationProxy--Confirm_--_1_--dtor$5.c)
 *     _CListViewHost::OnItemChanged_::_1_::dtor$1 @ 0x1805E8B9E (_CListViewHost--OnItemChanged_--_1_--dtor$1.c)
 *     _GetExtensionAndLookupExplorerCommandWithTable_::_1_::dtor$0 @ 0x1805E9C94 (_GetExtensionAndLookupExplorerCommandWithTable_--_1_--dtor$0.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetBuffer__tagpropertykey__::_1_::dtor$0 @ 0x1805E9FAE (_wil--PropertyStoreHelperBase_IPropertyStore_--GetBuffer__tagpropertykey__--_1_--dtor$0.c)
 *     _OrderItem_CompareByPropList_::_1_::dtor$2 @ 0x1805EACFF (_OrderItem_CompareByPropList_--_1_--dtor$2.c)
 *     _IShellItem_GetCachedFindData_::_1_::dtor$1 @ 0x1805EB1CB (_IShellItem_GetCachedFindData_--_1_--dtor$1.c)
 *     __lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()_::_1_::dtor$1 @ 0x1805EE84E (__lambda_c52c1d72870ba1217118d1af95a32e4b_--operator()_--_1_--dtor$1.c)
 *     _CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition_::_1_::dtor$1 @ 0x1805EF85F (_CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition_--_1_--dtor$1.c)
 *     _CObservableItem::_TryGetSystemProperty_::_1_::dtor$0 @ 0x1805EFA57 (_CObservableItem--_TryGetSystemProperty_--_1_--dtor$0.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$2 @ 0x1805F0D9B (_CTransferConfirmationProxy--Confirm_--_1_--dtor$2.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$4 @ 0x1805F0DAD (_CTransferConfirmationProxy--Confirm_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
