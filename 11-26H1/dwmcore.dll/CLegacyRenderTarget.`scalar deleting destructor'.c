/*
 * XREFs of ??_GCLegacyRenderTarget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CLegacyRenderTarget *__fastcall CLegacyRenderTarget::`scalar deleting destructor'(
        CLegacyRenderTarget *this,
        __int64 a2)
{
  char v2; // di

  v2 = a2;
  CLegacyRenderTarget::~CLegacyRenderTarget(this, a2);
  if ( (v2 & 1) != 0 )
  {
    if ( (v2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 32736LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
