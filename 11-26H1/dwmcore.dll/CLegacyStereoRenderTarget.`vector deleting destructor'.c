/*
 * XREFs of ??_ECLegacyStereoRenderTarget@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLegacyStereoRenderTarget@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 */

CLegacyStereoRenderTarget *__fastcall CLegacyStereoRenderTarget::`vector deleting destructor'(
        CLegacyStereoRenderTarget *this,
        char a2)
{
  CLegacyStereoRenderTarget::~CLegacyStereoRenderTarget(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 32752LL);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
