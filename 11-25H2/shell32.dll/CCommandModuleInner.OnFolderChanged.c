/*
 * XREFs of ?OnFolderChanged@CCommandModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 */

__int64 __fastcall CCommandModuleInner::OnFolderChanged(CCommandModuleInner *this)
{
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 232), 0LL);
  return 0LL;
}
