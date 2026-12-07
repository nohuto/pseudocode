/*
 * XREFs of ?ReclaimPool@FxNPagedLookasideListFromPool@@MEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     FxFreeToNPagedLookasideList
 */

void __fastcall FxNPagedLookasideListFromPool::ReclaimPool(FxNPagedLookasideListFromPool *this, void *Pool)
{
  FxFreeToNPagedLookasideList(&this->m_PoolLookaside, Pool);
}
