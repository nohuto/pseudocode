/*
 * XREFs of ?HasImpulse@CMotion@@QEBA_NXZ
 * Callers:
 *     ?HasImpulse@CScrollAnimation@@QEBA_NXZ
 *     ?IsInMotion@CMotion@@QEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CMotion::HasImpulse(CMotion *this)
{
  return *((float *)this + 16) != 0.0;
}
