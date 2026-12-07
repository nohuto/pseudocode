/*
 * XREFs of ??_EFxTimer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxTimer@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxTimer *__fastcall FxTimer::`vector deleting destructor'(FxTimer *this, char a2)
{
  FxTimer::~FxTimer(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
