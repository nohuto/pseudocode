/*
 * XREFs of ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$MakeAndInitialize@VCompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@V1?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@23@YAJ01K2@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@@Z
 *     ??$MigrateToHashRotationV2EnterpriseAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22A6AX2@Z@Z
 *     ??$MigrateUserChoicesConsumerAtKey@$$A6AXPEBG@Z@@YAJPEAUIMigrationContext@@PEAUHKEY__@@PEBG22IA6AX2@Z@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??1?$ComPtr@VCompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@@WRL@Microsoft@@QEAA@XZ
 *     ??1CDesktopBrowser@@IEAA@XZ
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z
 *     ?EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ
 *     ?InvokeContextMenuWithTipTest@@YA_NAEBV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@PEAUHMENU__@@W4CONTEXT_MENU_PRESENTER_FLAGS@@U_GUID@@33@Z
 *     ?LookupListViewProxyFactory@AccessibilityHelpers@@YAJPEAPEAUIUIAutomationProxyFactory@@@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     _lambda_bdbc3f752e6927fb1a993250ee9fad2c_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(IUnknown *a1)
{
  __int64 result; // rax
  struct IUnknownVtbl *lpVtbl; // rcx

  result = 0LL;
  lpVtbl = a1->lpVtbl;
  if ( lpVtbl )
  {
    a1->lpVtbl = 0LL;
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
  }
  return result;
}
