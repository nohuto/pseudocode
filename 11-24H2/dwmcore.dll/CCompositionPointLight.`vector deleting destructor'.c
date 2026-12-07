/*
 * XREFs of ??_ECCompositionPointLight@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCompositionPointLight@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CCompositionPointLight *__fastcall CCompositionPointLight::`vector deleting destructor'(
        CCompositionPointLight *this,
        char a2)
{
  CCompositionPointLight::~CCompositionPointLight(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 320LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
