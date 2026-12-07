/*
 * XREFs of ??1FxNPagedLookasideListFromPool@@MEAA@XZ
 * Callers:
 *     ??_EFxNPagedLookasideListFromPool@@MEAAPEAXI@Z
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 */

void __fastcall FxNPagedLookasideListFromPool::~FxNPagedLookasideListFromPool(FxNPagedLookasideListFromPool *this)
{
  bool v1; // zf

  v1 = this->m_MemoryObjectSize == 0;
  this->__vftable = (FxNPagedLookasideListFromPool_vtbl *)FxNPagedLookasideListFromPool::`vftable';
  if ( !v1 )
  {
    ExDeleteNPagedLookasideList(&this->m_ObjectLookaside);
  }
  if ( this->m_BufferSize )
  {
    ExDeleteNPagedLookasideList(&this->m_PoolLookaside);
  }
  this->__vftable = (FxNPagedLookasideListFromPool_vtbl *)FxLookasideList::`vftable';
  FxObject::~FxObject(this);
}
