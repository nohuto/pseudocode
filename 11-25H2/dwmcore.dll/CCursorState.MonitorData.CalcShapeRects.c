/*
 * XREFs of ?CalcShapeRects@MonitorData@CCursorState@@QEBA_NAEBUD2D_POINT_2F@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@1@Z
 * Callers:
 *     ?InputThread_UpdateHardwareCursor@CCursorState@@AEAA_NPEAVMonitorData@1@W4_HWCURSOR_UPDATE_TYPE@@@Z
 *     ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 */

char __fastcall CCursorState::MonitorData::CalcShapeRects(const __m128i *a1, float *a2, int *a3, int *a4)
{
  __m128i v4; // xmm0
  FLOAT v7; // xmm1_4
  __int32 v8; // r8d
  int v9; // r8d
  int v10; // r9d
  _DWORD *v11; // r11
  float v13; // [rsp+20h] [rbp-20h]
  __m128i v14; // [rsp+28h] [rbp-18h] BYREF

  v4 = _mm_loadu_si128(a1 + 6);
  v14 = v4;
  v7 = *(float *)&v4.m128i_i32[2] + *a2;
  *(float *)v14.m128i_i32 = *(float *)v4.m128i_i32 + *a2;
  *(float *)v4.m128i_i32 = *(float *)&v4.m128i_i32[1] + a2[1];
  *(FLOAT *)&v14.m128i_i32[2] = v7;
  v14.m128i_i32[1] = v4.m128i_i32[0];
  *(float *)&v14.m128i_i32[3] = *(float *)&v14.m128i_i32[3] + a2[1];
  CMILMatrix::Transform2DBoundsHelper<0>(
    (__int64)&a1->m128i_i64[1] + 4,
    (const struct D2D_RECT_F *)&v14,
    (float *)v14.m128i_i32);
  *(float *)v4.m128i_i32 = *(float *)v14.m128i_i32 + 6291456.25;
  v8 = v4.m128i_i32[0];
  v4.m128i_i32[0] = v14.m128i_i32[1];
  v9 = v8 << 10 >> 11;
  *a3 = v9;
  v13 = *(float *)v4.m128i_i32 + 6291456.25;
  v10 = (int)(LODWORD(v13) << 10) >> 11;
  a3[1] = v10;
  a3[2] = v11[33] + v9;
  a3[3] = v10 + v11[34];
  *a4 = v11[20];
  a4[1] = v11[21];
  a4[2] = v11[22];
  a4[3] = v11[23];
  return TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IntersectUnsafe(a4, a3);
}
