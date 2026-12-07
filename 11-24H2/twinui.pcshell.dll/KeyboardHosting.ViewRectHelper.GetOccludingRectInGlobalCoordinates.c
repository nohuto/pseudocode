/*
 * XREFs of ?GetOccludingRectInGlobalCoordinates@ViewRectHelper@KeyboardHosting@@SA?AUtagRECT@@U3@URect@Foundation@Windows@@@Z
 * Callers:
 *     ?NotifyPositionAndSizeUpdateCompleted@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@@Z
 *     ?OnHwndHostMoveCompleted@TextUIController@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?StashRequestedRects@TextUIController@KeyboardHosting@@AEAAXPEAUTextUIViewInfo@2@PEBUtagRECT@@@Z
 * Callees:
 *     <none>
 */

unsigned int *__fastcall KeyboardHosting::ViewRectHelper::GetOccludingRectInGlobalCoordinates(
        unsigned int *a1,
        _OWORD *a2,
        float *a3)
{
  float v3; // xmm2_4
  __m128i v4; // xmm0
  float v5; // xmm1_4

  v3 = *a3;
  *(_OWORD *)a1 = *a2;
  if ( v3 != 0.0 || a3[1] != 0.0 || a3[2] != 0.0 || a3[3] != 0.0 )
  {
    *a1 += (int)v3;
    v4 = _mm_cvtsi32_si128(*a1);
    a1[1] += (int)a3[1];
    v5 = (float)(int)a1[1] + a3[3];
    a1[2] = (int)(float)(_mm_cvtepi32_ps(v4).m128_f32[0] + a3[2]);
    a1[3] = (int)v5;
  }
  return a1;
}
