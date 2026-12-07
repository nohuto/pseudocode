/*
 * XREFs of ??_ECDistantLight@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPositionedLight@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CDistantLight *__fastcall CDistantLight::`vector deleting destructor'(CDistantLight *this, char a2)
{
  CPositionedLight::~CPositionedLight(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 272LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
