/*
 * XREFs of ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x180033A50
 * Callers:
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x1800327E0 (-DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180033080 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180030AF0 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::OnContentsChanged(CCommandModuleInner *this)
{
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 232), 1);
  return 0LL;
}
