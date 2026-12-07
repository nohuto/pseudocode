/*
 * XREFs of ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ
 * Callees:
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z
 */

__int64 __fastcall CCommandModuleInner::_DestroyButtons(CCommandModuleInner *this)
{
  int *v1; // rax
  int i; // ebx

  v1 = (int *)*((_QWORD *)this + 30);
  if ( v1 )
  {
    for ( i = *v1; --i >= 0; CCommandModuleInner::_DestroyButton((HDPA *)this, i) )
    {
      ;
    }
  }
  return 0LL;
}
