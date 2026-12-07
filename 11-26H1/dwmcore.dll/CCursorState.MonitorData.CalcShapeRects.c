/*
 * XREFs of ?CalcShapeRects@MonitorData@CCursorState@@QEBA_NAEBUD2D_POINT_2F@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@1@Z
 * Callers:
 *     ?InputThread_UpdateHardwareCursor@CCursorState@@AEAA_NPEAVMonitorData@1@W4_HWCURSOR_UPDATE_TYPE@@@Z
 *     ?UpdateHardwareCursor@CCursorState@@AEAA?AW4CursorVisibility@@PEAVMonitorData@1@_N1@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBUtagRECT@@@Z
 */

char __fastcall CCursorState::MonitorData::CalcShapeRects(const __m128i *a1, float *a2, int *a3, int *a4)
{
  __m128i v4; // xmm0
  FLOAT v7; // xmm1_4
  __int32 v8; // ecx
  int v9; // ecx
  int v10; // edx
  _DWORD *v11; // r11
  __m128i v13; // [rsp+20h] [rbp-10h] BYREF

  v4 = _mm_loadu_si128(a1 + 6);
  v13 = v4;
  v7 = *(float *)&v4.m128i_i32[2] + *a2;
  *(float *)v13.m128i_i32 = *(float *)v4.m128i_i32 + *a2;
  *(float *)v4.m128i_i32 = *(float *)&v4.m128i_i32[1] + a2[1];
  *(FLOAT *)&v13.m128i_i32[2] = v7;
  v13.m128i_i32[1] = v4.m128i_i32[0];
  *(float *)&v13.m128i_i32[3] = *(float *)&v13.m128i_i32[3] + a2[1];
  CMILMatrix::Transform2DBoundsHelper<0>(
    (__int64)&a1->m128i_i64[1] + 4,
    (const struct D2D_RECT_F *)&v13,
    (float *)v13.m128i_i32);
  *(float *)v4.m128i_i32 = *(float *)v13.m128i_i32 + 6291456.25;
  v8 = v4.m128i_i32[0];
  v4.m128i_i32[0] = v13.m128i_i32[1];
  v9 = v8 << 10 >> 11;
  *a3 = v9;
  v10 = COERCE_INT(*(float *)v4.m128i_i32 + 6291456.25) << 10 >> 11;
  a3[1] = v10;
  a3[2] = v11[33] + v9;
  a3[3] = v10 + v11[34];
  *a4 = v11[20];
  a4[1] = v11[21];
  a4[2] = v11[22];
  a4[3] = v11[23];
  return TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(a4, a3);
}
