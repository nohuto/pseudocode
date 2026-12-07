/*
 * XREFs of ?AdvanceInertiaToTime@CPositionMotion@@QEAAMPEAVCExpressionValueStack@@_KMMMMMM@Z
 * Callers:
 *     ?CalculateInertiaValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callees:
 *     ?AdvanceDeltaDueToScale@CPositionMotion@@AEAAXXZ
 *     ?AdvanceInertiaToTime@CMotion@@UEAAMPEAVCExpressionValueStack@@_KMMM@Z
 */

float __fastcall CPositionMotion::AdvanceInertiaToTime(
        CPositionMotion *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  struct CExpressionValueStack *v10; // rdx
  CMotion *v11; // rcx
  __int64 v12; // r8
  float result; // xmm0_4

  *((float *)this + 28) = a7;
  *((float *)this + 29) = a8;
  *((float *)this + 30) = a9;
  CPositionMotion::AdvanceDeltaDueToScale(this);
  result = CMotion::AdvanceInertiaToTime(v11, v10, v12, a5, a6, a4);
  *((_DWORD *)this + 35) = *((_DWORD *)this + 28);
  *((float *)this + 34) = result;
  return result;
}
