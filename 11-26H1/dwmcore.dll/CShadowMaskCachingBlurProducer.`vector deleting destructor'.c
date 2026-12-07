/*
 * XREFs of ??_ECShadowMaskCachingBlurProducer@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShadowMaskCachingBlurProducer@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CShadowMaskCachingBlurProducer *__fastcall CShadowMaskCachingBlurProducer::`vector deleting destructor'(
        CShadowMaskCachingBlurProducer *this,
        char a2)
{
  CShadowMaskCachingBlurProducer::~CShadowMaskCachingBlurProducer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
