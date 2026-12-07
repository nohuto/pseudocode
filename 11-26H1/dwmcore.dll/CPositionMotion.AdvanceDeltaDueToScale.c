/*
 * XREFs of ?AdvanceDeltaDueToScale@CPositionMotion@@AEAAXXZ
 * Callers:
 *     ?AdvanceInertiaToTime@CPositionMotion@@QEAAMPEAVCExpressionValueStack@@MMMMMM@Z
 *     ?CalculateInContactValue@CPositionMotion@@QEAAMMMMMMM@Z
 * Callees:
 *     <none>
 */

void __fastcall CPositionMotion::AdvanceDeltaDueToScale(CPositionMotion *this)
{
  float v1; // xmm0_4
  float v2; // xmm2_4

  v1 = *((float *)this + 35);
  v2 = FLOAT_1_0;
  if ( v1 > 0.0 )
  {
    v2 = *((float *)this + 28) / v1;
  }
  *((float *)this + 33) = (float)((float)((float)(*((float *)this + 34) - *((float *)this + 30)) * v2)
                                + *((float *)this + 30))
                        - *((float *)this + 34);
}
