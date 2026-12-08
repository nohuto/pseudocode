/*
 * XREFs of ??1?$ComPtr@UIQuerySource@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_152b06ddbfe310b5272989cf134f6226_::operator()_::_1_::dtor$0
 *     _AccessibilityHelpers::CreateListViewProxy_::_1_::dtor$0
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$0
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$1
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$2
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$10
 *     _CRegistryVerbsContextMenu::QueryContextMenu_::_1_::dtor$1
 *     _InvokeContextMenuWithTipTest_::_1_::dtor$0
 *     _MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$0
 *     _MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$2
 *     _MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$5
 *     _MigrateUserChoicesConsumerAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$0
 *     _MigrateUserChoicesConsumerAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$3
 *     _MigrateUserChoicesConsumerAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$7
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IQuerySource>::~ComPtr<IQuerySource>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease((IUnknown *)a1);
}
