/*
 * XREFs of ??_EFxRequestFromLookaside@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxRequestBase@@MEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxRequestBase *__fastcall FxRequestFromLookaside::`vector deleting destructor'(FxRequestBase *this, char a2)
{
  FxRequestBase::~FxRequestBase(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
