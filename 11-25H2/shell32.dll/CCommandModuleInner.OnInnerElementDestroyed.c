/*
 * XREFs of ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ
 */

__int64 __fastcall CCommandModuleInner::OnInnerElementDestroyed(CCommandModuleInner *this)
{
  CCommandModuleInner::_DestroyButtons((CCommandModuleInner *)((char *)this - 224));
  return 0LL;
}
