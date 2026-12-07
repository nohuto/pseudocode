/*
 * XREFs of ?CurrentInertiaVelocity@CPositionMotion@@MEBAMXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CurrentInertiaPanningVelocity@CPositionMotion@@AEBAMXZ
 */

float __fastcall CPositionMotion::CurrentInertiaVelocity(CPositionMotion *this)
{
  return CPositionMotion::CurrentInertiaPanningVelocity(this)
       + (float)((float)(*((float *)this + 29) / *((float *)this + 35))
               * (float)(*((float *)this + 34) - *((float *)this + 30)));
}
