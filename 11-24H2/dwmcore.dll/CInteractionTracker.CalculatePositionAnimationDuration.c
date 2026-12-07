/*
 * XREFs of ?CalculatePositionAnimationDuration@CInteractionTracker@@AEAAMAEBUD2DVector3@@@Z
 * Callers:
 *     ?ProcessMousewheelManipulation@CInteractionTracker@@AEAAXXZ
 * Callees:
 *     ?ClampValueToBoundary@CInteractionTracker@@QEAAMW4ScrollAxis@@M@Z
 *     sqrtf_0
 */

float __fastcall CInteractionTracker::CalculatePositionAnimationDuration(
        CInteractionTracker *this,
        const struct D2DVector3 *a2)
{
  unsigned __int64 v3; // rcx
  float v5; // xmm9_4
  bool v6; // cl
  float v7; // xmm8_4
  bool v8; // al
  float v9; // xmm9_4
  float v10; // xmm8_4
  float v11; // xmm7_4
  float v12; // xmm3_4
  float *v13; // rcx
  float v14; // xmm0_4
  __int64 v15; // r8
  float v16; // xmm0_4
  __int64 v17; // [rsp+20h] [rbp-58h]

  v3 = *((_QWORD *)this + 11) - *(_QWORD *)a2;
  if ( !v3 )
  {
    v3 = *((unsigned int *)this + 24) - (unsigned __int64)*((unsigned int *)a2 + 2);
  }
  if ( !v3 )
  {
    return FLOAT_0_001;
  }
  v5 = *(float *)a2;
  v6 = *(float *)a2 >= *((float *)this + 25) && *((float *)this + 28) >= v5;
  v7 = *((float *)a2 + 1);
  v8 = v7 >= *((float *)this + 26) && *((float *)this + 29) >= v7;
  if ( v6 && v8 )
  {
    return *((float *)this + 34);
  }
  v9 = v5 - *((float *)this + 22);
  v10 = v7 - *((float *)this + 23);
  v11 = *((float *)a2 + 2) - *((float *)this + 24);
  v17 = *(_QWORD *)a2;
  v12 = CInteractionTracker::ClampValueToBoundary(
          (float *)this,
          0,
          COERCE_DOUBLE((unsigned __int64)(unsigned int)*(_QWORD *)a2)).m128_f32[0]
      - *((float *)this + 22);
  v14 = CInteractionTracker::ClampValueToBoundary(v13, 1, COERCE_DOUBLE((unsigned __int64)HIDWORD(v17))).m128_f32[0];
  v16 = sqrtf_0(
          (float)((float)((float)(v14 - *((float *)this + 23)) * (float)(v14 - *((float *)this + 23)))
                + (float)(v12 * v12))
        + (float)((float)(*(float *)(v15 + 8) - *((float *)this + 24))
                * (float)(*(float *)(v15 + 8) - *((float *)this + 24))));
  return fmaxf(
           v16
         / (float)(sqrtf_0((float)((float)(v10 * v10) + (float)(v9 * v9)) + (float)(v11 * v11)) / *((float *)this + 34)),
           0.001);
}
