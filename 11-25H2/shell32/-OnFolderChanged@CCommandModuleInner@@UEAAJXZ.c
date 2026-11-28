/*
 * XREFs of ?OnFolderChanged@CCommandModuleInner@@UEAAJXZ @ 0x180360070
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18005F650 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::OnFolderChanged(CCommandModuleInner *this)
{
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 232), 0);
  return 0LL;
}
