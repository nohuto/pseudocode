/*
 * XREFs of ??_ECEnvironmentLight@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLight@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CEnvironmentLight *__fastcall CEnvironmentLight::`vector deleting destructor'(CEnvironmentLight *this, char a2)
{
  CLight::~CLight(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 344LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
