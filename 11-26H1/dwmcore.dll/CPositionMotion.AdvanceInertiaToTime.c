/*
 * XREFs of ?AdvanceInertiaToTime@CPositionMotion@@QEAAMPEAVCExpressionValueStack@@MMMMMM@Z
 * Callers:
 *     ?CalculateInertiaValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@MPEAM@Z
 * Callees:
 *     ?AdvanceDeltaDueToScale@CPositionMotion@@AEAAXXZ
 *     ?AdvanceInertiaToTime@CMotion@@UEAAMPEAVCExpressionValueStack@@MMM@Z
 */

float __fastcall CPositionMotion::AdvanceInertiaToTime(
        CPositionMotion *this,
        struct CExpressionValueStack *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  struct CExpressionValueStack *v9; // rdx
  CMotion *v10; // rcx
  float v11; // xmm4_4
  float v12; // xmm5_4
  float result; // xmm0_4

  *((float *)this + 28) = a6;
  *((float *)this + 29) = a7;
  *((float *)this + 30) = a8;
  CPositionMotion::AdvanceDeltaDueToScale(this);
  result = CMotion::AdvanceInertiaToTime(v10, v9, v12, a5, v11);
  *((_DWORD *)this + 35) = *((_DWORD *)this + 28);
  *((float *)this + 34) = result;
  return result;
}
