/*
 * XREFs of ??_EFxRequestMemory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxRequestMemory@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxRequestMemory *__fastcall FxRequestMemory::`vector deleting destructor'(FxRequestMemory *this, char a2)
{
  FxRequestMemory::~FxRequestMemory(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
