/*
 * XREFs of ??1CPropVariant@@QEAA@XZ
 * Callers:
 *     __lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()_::_1_::dtor$1
 *     _CControlPanelAppletList::AppletMatchesQuery_::_1_::dtor$4
 *     _CControlPanelTasks::_SearchTask_::_1_::dtor$4
 *     _CExecuteOpenSearchDescription::_IsSameLocation_::_1_::dtor$2
 *     _CExecuteOpenSearchDescription::_IsSameLocation_::_1_::dtor$4
 *     _CListViewHost::_OnLVNotify_::_1_::dtor$4
 *     _CListViewHost::IsDesktopSpotlightIcon_::_1_::dtor$1
 *     _CListViewHost::OnItemChanged_::_1_::dtor$1
 *     _CObservableItem::_TryGetSystemProperty_::_1_::dtor$0
 *     _CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition_::_1_::dtor$1
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$2
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$4
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$5
 *     _GetExtensionAndLookupExplorerCommandWithTable_::_1_::dtor$0
 *     _IShellItem_GetCachedFindData_::_1_::dtor$1
 *     _IsValidUserAndMachine_::_1_::dtor$3
 *     _LibraryQueryFolder::CreateFilterCondition_::_1_::dtor$2
 *     _LibraryQueryFolder::TranslatePidl_::_1_::dtor$2
 *     _OrderItem_CompareByPropList_::_1_::dtor$2
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetBuffer__tagpropertykey__::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
