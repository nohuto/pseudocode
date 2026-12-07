/*
 * XREFs of ??_EFxIoResList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxCollection@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxCollection *__fastcall FxIoResList::`vector deleting destructor'(FxCollection *this, char a2)
{
  FxCollection::~FxCollection(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
