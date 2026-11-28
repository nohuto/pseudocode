/*
 * XREFs of ??1CPropVariant@@QEAA@XZ @ 0x18019EDA4
 * Callers:
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$5 @ 0x1805FE72C (_CTransferConfirmationProxy--Confirm_--_1_--dtor$5.c)
 *     _CListViewHost::OnItemChanged_::_1_::dtor$1 @ 0x1805FEA32 (_CListViewHost--OnItemChanged_--_1_--dtor$1.c)
 *     _LibraryQueryFolder::TranslatePidl_::_1_::dtor$2 @ 0x1805FEC2E (_LibraryQueryFolder--TranslatePidl_--_1_--dtor$2.c)
 *     _LibraryQueryFolder::CreateFilterCondition_::_1_::dtor$2 @ 0x1805FEC40 (_LibraryQueryFolder--CreateFilterCondition_--_1_--dtor$2.c)
 *     _CExecuteOpenSearchDescription::_IsSameLocation_::_1_::dtor$2 @ 0x1805FEC64 (_CExecuteOpenSearchDescription--_IsSameLocation_--_1_--dtor$2.c)
 *     _CControlPanelAppletList::AppletMatchesQuery_::_1_::dtor$4 @ 0x1805FEC76 (_CControlPanelAppletList--AppletMatchesQuery_--_1_--dtor$4.c)
 *     _CListViewHost::IsDesktopSpotlightIcon_::_1_::dtor$1 @ 0x1805FEC88 (_CListViewHost--IsDesktopSpotlightIcon_--_1_--dtor$1.c)
 *     _CExecuteOpenSearchDescription::_IsSameLocation_::_1_::dtor$4 @ 0x1805FEFDD (_CExecuteOpenSearchDescription--_IsSameLocation_--_1_--dtor$4.c)
 *     _CListViewHost::_OnLVNotify_::_1_::dtor$4 @ 0x1805FF060 (_CListViewHost--_OnLVNotify_--_1_--dtor$4.c)
 *     _IsValidUserAndMachine_::_1_::dtor$3 @ 0x1805FF0DA (_IsValidUserAndMachine_--_1_--dtor$3.c)
 *     _GetExtensionAndLookupExplorerCommandWithTable_::_1_::dtor$0 @ 0x180600712 (_GetExtensionAndLookupExplorerCommandWithTable_--_1_--dtor$0.c)
 *     _CControlPanelTasks::_SearchTask_::_1_::dtor$4 @ 0x1806009F3 (_CControlPanelTasks--_SearchTask_--_1_--dtor$4.c)
 *     _wil::PropertyStoreHelperBase_IPropertyStore_::GetBuffer__tagpropertykey__::_1_::dtor$0 @ 0x180600F7F (_wil--PropertyStoreHelperBase_IPropertyStore_--GetBuffer__tagpropertykey__--_1_--dtor$0.c)
 *     _OrderItem_CompareByPropList_::_1_::dtor$2 @ 0x18060166F (_OrderItem_CompareByPropList_--_1_--dtor$2.c)
 *     _IShellItem_GetCachedFindData_::_1_::dtor$1 @ 0x180601ACF (_IShellItem_GetCachedFindData_--_1_--dtor$1.c)
 *     __lambda_c52c1d72870ba1217118d1af95a32e4b_::operator()_::_1_::dtor$1 @ 0x180605233 (__lambda_c52c1d72870ba1217118d1af95a32e4b_--operator()_--_1_--dtor$1.c)
 *     _CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition_::_1_::dtor$1 @ 0x1806066D6 (_CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition_--_1_--dtor$1.c)
 *     _CObservableItem::_TryGetSystemProperty_::_1_::dtor$0 @ 0x1806068CE (_CObservableItem--_TryGetSystemProperty_--_1_--dtor$0.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$2 @ 0x180607BFB (_CTransferConfirmationProxy--Confirm_--_1_--dtor$2.c)
 *     _CTransferConfirmationProxy::Confirm_::_1_::dtor$4 @ 0x180607C0D (_CTransferConfirmationProxy--Confirm_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
