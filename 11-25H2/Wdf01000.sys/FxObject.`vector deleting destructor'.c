/*
 * XREFs of ??_EFxObject@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxObject@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxWaitLock *__fastcall FxObject::`vector deleting destructor'(FxWaitLock *this, char a2)
{
  FxObject::~FxObject(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
