/*
 * XREFs of ??_EFxPkgFdo@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxPkgFdo@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxPkgFdo *__fastcall FxPkgFdo::`vector deleting destructor'(FxPkgFdo *this, char a2)
{
  FxPkgFdo::~FxPkgFdo(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
