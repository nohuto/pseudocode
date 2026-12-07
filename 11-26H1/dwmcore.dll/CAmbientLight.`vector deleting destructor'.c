/*
 * XREFs of ??_ECAmbientLight@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLight@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CAmbientLight *__fastcall CAmbientLight::`vector deleting destructor'(CAmbientLight *this, char a2)
{
  CLight::~CLight(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 256LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
