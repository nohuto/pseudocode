/*
 * XREFs of ??1?$ComPtr@UIQuerySource@@@WRL@Microsoft@@QEAA@XZ @ 0x1802352EC
 * Callers:
 *     _CRegistryVerbsContextMenu::QueryContextMenu_::_1_::dtor$1 @ 0x1805E7661 (_CRegistryVerbsContextMenu--QueryContextMenu_--_1_--dtor$1.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$10 @ 0x1805EA958 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$10.c)
 *     _InvokeContextMenuWithTipTest_::_1_::dtor$0 @ 0x1805EBDAA (_InvokeContextMenuWithTipTest_--_1_--dtor$0.c)
 *     __lambda_152b06ddbfe310b5272989cf134f6226_::operator()_::_1_::dtor$0 @ 0x1805ED050 (__lambda_152b06ddbfe310b5272989cf134f6226_--operator()_--_1_--dtor$0.c)
 *     _AccessibilityHelpers::CreateListViewProxy_::_1_::dtor$0 @ 0x1805EE576 (_AccessibilityHelpers--CreateListViewProxy_--_1_--dtor$0.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$0 @ 0x1805EE63A (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$0.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$1 @ 0x1805EE64C (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$1.c)
 *     _AccessibilityHelpers::LookupListViewProxyFactory_::_1_::dtor$2 @ 0x1805EE65E (_AccessibilityHelpers--LookupListViewProxyFactory_--_1_--dtor$2.c)
 *     _MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$0 @ 0x1805F5BD8 (_MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__--_1_--dtor$0.c)
 *     _MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$2 @ 0x1805F5BEA (_MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__--_1_--dtor$2.c)
 *     _MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$5 @ 0x1805F5C0E (_MigrateToHashRotationV2EnterpriseAtKey_void___cdecl(unsigned_short_const__)__--_1_--dtor$5.c)
 *     _MigrateUserChoicesConsumerAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$0 @ 0x1805F5C20 (_MigrateUserChoicesConsumerAtKey_void___cdecl(unsigned_short_const__)__--_1_--dtor$0.c)
 *     _MigrateUserChoicesConsumerAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$3 @ 0x1805F5C32 (_MigrateUserChoicesConsumerAtKey_void___cdecl(unsigned_short_const__)__--_1_--dtor$3.c)
 *     _MigrateUserChoicesConsumerAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$7 @ 0x1805F5C56 (_MigrateUserChoicesConsumerAtKey_void___cdecl(unsigned_short_const__)__--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IQuerySource>::~ComPtr<IQuerySource>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(a1);
}
