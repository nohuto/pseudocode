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
        __int64 a3,
        __int64 a4)
{
  char v4; // di

  v4 = a2;
  CMagnifierRenderTarget::~CMagnifierRenderTarget(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    if ( (v4 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 2632LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
