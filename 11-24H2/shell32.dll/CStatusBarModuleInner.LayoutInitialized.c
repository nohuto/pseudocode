/*
 * XREFs of ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 */

__int64 __fastcall CStatusBarModuleInner::LayoutInitialized(IUnknown **this)
{
  CStatusBarModuleInner *v1; // rbx

  v1 = (CStatusBarModuleInner *)(this - 28);
  CStatusBarModuleInner::_UpdateVisibility(this - 28, 1);
  CStatusBarModuleInner::_UpdateViewButtons(v1);
  CStatusBarModuleInner::ScaleTextSizeAndBarHeight(v1);
  return 0LL;
}
