/*
 * XREFs of ?FlushQueuedStateChanges@CExpressionManager@@AEAAXXZ
 * Callers:
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::FlushQueuedStateChanges(CExpressionManager *this)
{
  unsigned int v1; // esi
  char *i; // rdi
  void *v4; // rbx
  __int64 v5; // rbx
  CResource *v6; // rcx
  void (*v7)(void); // rax
  HANDLE ProcessHeap; // rax

  v1 = 0;
  for ( i = (char *)this + 224; v1 < *((_DWORD *)this + 62); ++v1 )
  {
    v5 = *(_QWORD *)i + 16LL * v1;
    CBaseExpression::NotifyAnimationStateChanged(*(_QWORD *)(v5 + 8), *(_DWORD *)v5);
    v6 = *(CResource **)(v5 + 8);
    v7 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v7 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v6);
    }
    else
    {
      v7();
    }
  }
  *((_DWORD *)i + 6) = 0;
  v4 = *(void **)i;
  if ( *(_QWORD *)i != *((_QWORD *)i + 1) )
  {
    if ( v4 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v4);
    }
    *(_QWORD *)i = *((_QWORD *)i + 1);
    *((_DWORD *)i + 5) = *((_DWORD *)i + 4);
  }
}
