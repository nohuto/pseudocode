/*
 * XREFs of ??_ECShadowMaskProducer@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShadowMaskProducer@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CShadowMaskProducer *__fastcall CShadowMaskProducer::`vector deleting destructor'(CShadowMaskProducer *this, char a2)
{
  CShadowMaskProducer::~CShadowMaskProducer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
