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
  __int64 v3; // rbp
  int v4; // ecx
  CBatchCommand **v5; // rsi
  __int64 v6; // r15
  CBatchCommand **v7; // r14
  CBatchCommand **v8; // rdi
  __int64 v9; // rcx
  CBatchCommand *v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = 520LL * *((int *)this + a2 + 12);
  v4 = *(_DWORD *)((char *)this + v3 + 96) - *(_DWORD *)((char *)this + v3 + 100);
  if ( v4 )
  {
    v5 = (CBatchCommand **)((char *)this + v3 + 120);
    if ( v4 == -1LL || !v5 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    }
    v6 = *((_QWORD *)this + 1);
    v7 = &v5[v4];
    dword_1803F9650 += v4;
    v8 = (CBatchCommand **)((char *)this + v3 + 120);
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
    memmove_0((char *)this + v3 + 120, v7, 8LL * *(unsigned int *)((char *)this + v3 + 100));
    *(_DWORD *)((char *)this + v3 + 96) = *(_DWORD *)((char *)this + v3 + 100);
  }
}
