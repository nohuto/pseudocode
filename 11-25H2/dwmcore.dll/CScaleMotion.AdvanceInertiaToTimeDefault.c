/*
 * XREFs of ?AdvanceInertiaToTimeDefault@CScaleMotion@@MEAAMXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AdvanceInertiaToTimeDefault@CMotion@@MEAAMXZ
 *     ?UnboundedValueAtTime@CScaleMotion@@AEBAMM@Z
 */

float __fastcall CScaleMotion::AdvanceInertiaToTimeDefault(CScaleMotion *this)
{
  *((float *)this + 11) = CScaleMotion::UnboundedValueAtTime(this, fminf(*((float *)this + 12), *((float *)this + 23)));
  return CMotion::AdvanceInertiaToTimeDefault(this);
}
