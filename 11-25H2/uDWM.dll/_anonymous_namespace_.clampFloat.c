/*
 * XREFs of _anonymous_namespace_::clampFloat
 * Callers:
 *     ??0MagnifierExperienceHelper@@QEAA@AEBNAEBM1@Z
 * Callees:
 *     <none>
 */

float __fastcall anonymous_namespace_::clampFloat(float a1, float a2, float a3)
{
  return fminf(fmaxf(a1, a2), a3);
}
