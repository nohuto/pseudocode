/*
 * XREFs of ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x180148FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180149058 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x18014924C (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18022CD90 (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 */

__int64 __fastcall CStatusBarModuleInner::LayoutInitialized(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner *v1; // rbx

  v1 = (CStatusBarModuleInner *)((char *)this - 224);
  CStatusBarModuleInner::_UpdateVisibility((CStatusBarModuleInner *)((char *)this - 224), 1);
  CStatusBarModuleInner::_UpdateViewButtons(v1);
  CStatusBarModuleInner::ScaleTextSizeAndBarHeight(v1);
  return 0LL;
}
