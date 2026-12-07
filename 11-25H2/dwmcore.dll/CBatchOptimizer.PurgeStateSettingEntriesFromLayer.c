/*
 * XREFs of ?PurgeStateSettingEntriesFromLayer@CBatchOptimizer@@AEAAXH@Z
 * Callers:
 *     ?ConsolidateAdjacentHomogeneousLayers@CBatchOptimizer@@AEAAXH@Z
 *     ?TryRemoveEmptyStateSettingLayer@CBatchOptimizer@@AEAA_NH@Z
 * Callees:
 *     ??R?$default_delete@VCBatchCommand@@@std@@QEBAXPEAVCBatchCommand@@@Z
 *     ?ReturnBatchCommand@CDrawListBatchManager@@QEAAX$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CBatchOptimizer::PurgeStateSettingEntriesFromLayer(CBatchOptimizer *this, int a2)
{
  _DWORD *v2; // rbx
  int v3; // eax
  __int64 v4; // rbp
  CBatchCommand **v5; // rdi
  __int64 v6; // r15
  CBatchCommand **v7; // r14
  CBatchCommand **v8; // rsi
  __int64 v9; // rcx
  CBatchCommand *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 520 * *((int *)this + a2 + 12));
  v3 = v2[24] - v2[25];
  if ( v3 )
  {
    v4 = v3;
    v5 = (CBatchCommand **)(v2 + 30);
    if ( v3 == -1LL || v2 == (_DWORD *)-120LL )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    }
    v6 = *((_QWORD *)this + 1);
    v7 = &v5[v3];
    dword_18044CC20 += v3;
    v8 = (CBatchCommand **)(v2 + 30);
    if ( v5 != v7 )
    {
      do
      {
        v10 = *v8;
        CDrawListBatchManager::ReturnBatchCommand(v6, (int **)&v10);
        if ( v10 )
        {
          std::default_delete<CBatchCommand>::operator()(v9, v10);
        }
        ++v8;
      }
      while ( v8 != v7 );
    }
    memmove_0(v2 + 30, &v2[2 * v4 + 30], 8LL * (unsigned int)v2[25]);
    v2[24] = v2[25];
  }
}
