/*
 * XREFs of ?CalculateNaturalEndpoint@CPositionMotion@@MEBAMXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UnboundedInertiaPanningAtTime@CPositionMotion@@AEBAMM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float __fastcall CPositionMotion::CalculateNaturalEndpoint(CPositionMotion *this)
{
  float v2; // xmm6_4
  float v3; // xmm0_4

  v2 = *((float *)this + 31) / *((float *)this + 28);
  v3 = (*(float (__fastcall **)(CPositionMotion *))(*(_QWORD *)this + 40LL))(this);
  return (float)((float)((float)(CPositionMotion::UnboundedInertiaPanningAtTime(this, v3) + *((float *)this + 17))
                       - *((float *)this + 30))
               * v2)
       + *((float *)this + 30);
}
