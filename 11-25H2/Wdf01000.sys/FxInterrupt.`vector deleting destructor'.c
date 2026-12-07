/*
 * XREFs of ??_EFxInterrupt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxInterrupt@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxInterrupt *__fastcall FxInterrupt::`vector deleting destructor'(FxInterrupt *this, char a2)
{
  FxInterrupt::~FxInterrupt(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
