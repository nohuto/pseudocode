/*
 * XREFs of ??_GCMagnifierRenderTarget@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierRenderTarget@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CMagnifierRenderTarget *__fastcall CMagnifierRenderTarget::`scalar deleting destructor'(
        CMagnifierRenderTarget *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // di

  v3 = a2;
  CMagnifierRenderTarget::~CMagnifierRenderTarget(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    if ( (v3 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 2960LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
