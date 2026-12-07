/*
 * XREFs of ??_GCPointLight@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPositionedLight@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CPointLight *__fastcall CPointLight::`scalar deleting destructor'(CPointLight *this, char a2)
{
  CPositionedLight::~CPositionedLight(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 296LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
