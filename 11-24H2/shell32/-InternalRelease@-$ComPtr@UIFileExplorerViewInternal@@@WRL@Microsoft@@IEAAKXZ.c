/*
 * XREFs of ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180204B5C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18002CE10 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?InvokeContextMenuWithTipTest@@YA_NAEBV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMENU__@@W4CONTEXT_MENU_PRESENTER_FLAGS@@U_GUID@@33@Z @ 0x18020DFB8 (-InvokeContextMenuWithTipTest@@YA_NAEBV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMEN.c)
 *     ??1?$ComPtr@UIQuerySource@@@WRL@Microsoft@@QEAA@XZ @ 0x1802352EC (--1-$ComPtr@UIQuerySource@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _lambda_152b06ddbfe310b5272989cf134f6226_::operator() @ 0x180269CA0 (_lambda_152b06ddbfe310b5272989cf134f6226_--operator().c)
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802B4204 (-CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 *     ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z @ 0x1802B72C0 (-LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804BC7B4 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ?EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ @ 0x1804BE5C4 (-EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ.c)
 *     ??$MigrateToHashRotationV2EnterpriseAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22A6AX2@Z@Z @ 0x1805DF0D0 (--$MigrateToHashRotationV2EnterpriseAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PE.c)
 *     ??$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6AX2@Z@Z @ 0x1805DF44C (--$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
