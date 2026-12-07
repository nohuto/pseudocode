/*
 * XREFs of ??0CBatchOptimizer@@QEAA@PEAVCDrawListBatchManager@@@Z
 * Callers:
 *     ?CreateRenderingResources@CDrawListBatchManager@@IEAAJXZ
 * Callees:
 *     ??0SharedStateLayer@@QEAA@XZ
 *     ?Reset@CBatchOptimizer@@AEAAXXZ
 */

CBatchOptimizer *__fastcall CBatchOptimizer::CBatchOptimizer(CBatchOptimizer *this, struct CDrawListBatchManager *a2)
{
  SharedStateLayer *v2; // rdi
  __int64 v4; // rsi

  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CBatchOptimizer::`vftable';
  v2 = (CBatchOptimizer *)((char *)this + 80);
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  v4 = 8LL;
  do
  {
    SharedStateLayer::SharedStateLayer(v2);
    v2 = (SharedStateLayer *)((char *)v2 + 520);
    --v4;
  }
  while ( v4 );
  CBatchOptimizer::Reset(this);
  return this;
}
