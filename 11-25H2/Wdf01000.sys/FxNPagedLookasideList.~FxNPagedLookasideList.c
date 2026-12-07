/*
 * XREFs of ??1FxNPagedLookasideList@@MEAA@XZ
 * Callers:
 *     ??_EFxNPagedLookasideList@@MEAAPEAXI@Z
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 */

void __fastcall FxNPagedLookasideList::~FxNPagedLookasideList(FxNPagedLookasideList *this)
{
  bool v1; // zf

  v1 = this->m_MemoryObjectSize == 0;
  this->__vftable = (FxNPagedLookasideList_vtbl *)FxNPagedLookasideList::`vftable';
  if ( !v1 )
  {
    ExDeleteNPagedLookasideList(&this->m_ObjectLookaside);
  }
  this->__vftable = (FxNPagedLookasideList_vtbl *)FxLookasideList::`vftable';
  FxObject::~FxObject(this);
}
