/*
 * XREFs of ??_GFxLookasideList@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxLookasideList *__fastcall FxLookasideList::`scalar deleting destructor'(FxLookasideList *this, char a2)
{
  this->__vftable = (FxLookasideList_vtbl *)FxLookasideList::`vftable';
  FxObject::~FxObject(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
