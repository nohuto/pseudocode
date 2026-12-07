/*
 * XREFs of ??_ECCompositionDistantLight@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCompositionDistantLight@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CCompositionDistantLight *__fastcall CCompositionDistantLight::`vector deleting destructor'(
        CCompositionDistantLight *this,
        char a2)
{
  CCompositionDistantLight::~CCompositionDistantLight(this);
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
