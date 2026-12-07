/*
 * XREFs of ?Release@CRadialGradientEffect@@UEAAKXZ
 * Callers:
 *     ?Release@CPassthroughEffect@@WBA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIEffectInstance@Composition@UI@Windows@@VCMilObjectDeleter@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CRadialGradientEffect::Release(__int64 this)
{
  return CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease(this);
}
