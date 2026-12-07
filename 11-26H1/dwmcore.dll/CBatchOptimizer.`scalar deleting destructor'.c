/*
 * XREFs of ??_GCBatchOptimizer@@QEAAPEAXI@Z
 * Callers:
 *     ??1CDrawListBatchManager@@IEAA@XZ
 * Callees:
 *     ??1SharedStateLayer@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBatchOptimizer *__fastcall CBatchOptimizer::`scalar deleting destructor'(CBatchOptimizer *this)
{
  SharedStateLayer *v2; // rsi
  __int64 v3; // rdi

  *(_QWORD *)this = &CBatchOptimizer::`vftable';
  v2 = (CBatchOptimizer *)((char *)this + 4240);
  v3 = 8LL;
  do
  {
    v2 = (SharedStateLayer *)((char *)v2 - 520);
    SharedStateLayer::~SharedStateLayer(v2);
    --v3;
  }
  while ( v3 );
  operator delete(this);
  return this;
}
