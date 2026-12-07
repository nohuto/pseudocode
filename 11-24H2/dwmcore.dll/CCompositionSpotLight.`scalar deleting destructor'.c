/*
 * XREFs of ??_GCCompositionSpotLight@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCompositionSpotLight@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CCompositionSpotLight *__fastcall CCompositionSpotLight::`scalar deleting destructor'(
        CCompositionSpotLight *this,
        char a2)
{
  CCompositionSpotLight::~CCompositionSpotLight(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 408LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
