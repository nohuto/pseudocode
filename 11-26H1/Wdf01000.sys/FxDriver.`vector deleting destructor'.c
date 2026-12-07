/*
 * XREFs of ??_EFxDriver@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxDriver@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxDriver *__fastcall FxDriver::`vector deleting destructor'(FxDriver *this, char a2)
{
  FxDriver::~FxDriver(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
