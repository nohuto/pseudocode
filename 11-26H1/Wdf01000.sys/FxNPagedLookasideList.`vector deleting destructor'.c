/*
 * XREFs of ??_EFxNPagedLookasideList@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxNPagedLookasideList@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxNPagedLookasideList *__fastcall FxNPagedLookasideList::`vector deleting destructor'(
        FxNPagedLookasideList *this,
        char a2)
{
  FxNPagedLookasideList::~FxNPagedLookasideList(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
