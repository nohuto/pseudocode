/*
 * XREFs of ??_GFxRegKey@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxRegKey@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxRegKey *__fastcall FxRegKey::`scalar deleting destructor'(FxRegKey *this, char a2)
{
  FxRegKey::~FxRegKey(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
