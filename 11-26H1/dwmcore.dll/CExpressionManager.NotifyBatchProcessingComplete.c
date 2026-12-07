/*
 * XREFs of ?NotifyBatchProcessingComplete@CExpressionManager@@QEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExpressionManager::NotifyBatchProcessingComplete(CExpressionManager *this)
{
  __int64 i; // rbx
  __int64 v3; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 82); i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 38) + 8 * i);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 312LL))(v3);
  }
}
