/*
 * XREFs of ?RectangleShapeFullyContains@CCpuClip@@SA_NPEBVCShape@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ?GetTightBounds@CRectanglesShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CCpuClip::RectangleShapeFullyContains(__int64 *a1, __m128 *a2, __int64 a3)
{
  __int64 v3; // rax
  void (__fastcall *v6)(__int64 *, struct D2D_RECT_F *, _QWORD); // rax
  float v7; // xmm6_4
  float v8; // xmm7_4
  float v9; // xmm9_4
  float v10; // xmm8_4
  __m128 v11; // xmm3
  float x; // xmm5_4
  float y; // xmm10_4
  float v14; // xmm4_4
  CMILMatrix *v16; // rcx
  float v17; // xmm1_4
  float v18; // xmm0_4
  unsigned __int64 v19; // rcx
  struct D2D_RECT_F v20; // [rsp+20h] [rbp-A8h] BYREF
  struct D2D_POINT_2F v21[4]; // [rsp+30h] [rbp-98h] BYREF

  v3 = *a1;
  v20 = 0LL;
  v6 = *(void (__fastcall **)(__int64 *, struct D2D_RECT_F *, _QWORD))(v3 + 48);
  if ( (char *)v6 == (char *)CRectanglesShape::GetTightBounds )
  {
    CRectanglesShape::GetTightBounds((__int64)a1, &v20, 0LL);
  }
  else if ( (char *)v6 == (char *)CRegionShape::GetTightBounds )
  {
    CRegionShape::GetTightBounds((__int64)a1, (__int64)&v20, 0LL);
  }
  else
  {
    v6(a1, &v20, 0LL);
  }
  if ( v20.right <= v20.left )
  {
    return 0;
  }
  if ( v20.bottom <= v20.top )
  {
    return 0;
  }
  if ( v20.left <= -3.4028235e38 )
  {
    v20.left = FLOAT_N3_4028235e38;
    v7 = FLOAT_N3_4028235e38;
  }
  else
  {
    v7 = v20.left + -0.015625;
    v20.left = v20.left + -0.015625;
  }
  if ( v20.top <= -3.4028235e38 )
  {
    v20.top = FLOAT_N3_4028235e38;
    v8 = FLOAT_N3_4028235e38;
  }
  else
  {
    v8 = v20.top + -0.015625;
    v20.top = v20.top + -0.015625;
  }
  if ( v20.right >= 3.4028235e38 )
  {
    v20.right = FLOAT_3_4028235e38;
    v9 = FLOAT_3_4028235e38;
  }
  else
  {
    v9 = v20.right + 0.015625;
    v20.right = v20.right + 0.015625;
  }
  if ( v20.bottom >= 3.4028235e38 )
  {
    v20.bottom = FLOAT_3_4028235e38;
    v10 = FLOAT_3_4028235e38;
  }
  else
  {
    v10 = v20.bottom + 0.015625;
    v20.bottom = v20.bottom + 0.015625;
  }
  if ( !a3 )
  {
    v11 = *a2;
    LODWORD(v14) = _mm_shuffle_ps(v11, v11, 255).m128_u32[0];
    LODWORD(x) = _mm_shuffle_ps(*a2, *a2, 170).m128_u32[0];
    LODWORD(y) = _mm_shuffle_ps(*a2, *a2, 85).m128_u32[0];
    return x <= v11.m128_f32[0] || v14 <= y || v11.m128_f32[0] >= v7 && y >= v8 && v9 >= x && v10 >= v14;
  }
  if ( (char)(4 * *(_BYTE *)(a3 + 64)) >> 6 == 1 )
  {
    goto LABEL_27;
  }
  if ( (char)(4 * *(_BYTE *)(a3 + 64)) >> 6 >= 0 )
  {
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(a3)
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)a3 - 1.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(a3 + 20) - 1.0) & _xmm) < 0.000081380211 )
    {
      *(_BYTE *)(a3 + 64) |= 0x30u;
      goto LABEL_16;
    }
    *(_BYTE *)(a3 + 64) &= ~0x20u;
    *(_BYTE *)(a3 + 64) |= 0x10u;
LABEL_27:
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(a3) )
    {
      v11.m128_f32[0] = (float)(*(float *)a3 * a2->m128_f32[0]) + *(float *)(a3 + 48);
      y = (float)(*(float *)(a3 + 20) * a2->m128_f32[1]) + *(float *)(a3 + 52);
      x = (float)(*(float *)a3 * a2->m128_f32[2]) + *(float *)(a3 + 48);
      v14 = (float)(*(float *)(a3 + 20) * a2->m128_f32[3]) + *(float *)(a3 + 52);
      if ( *(float *)a3 <= 0.0 || *(float *)(a3 + 20) <= 0.0 )
      {
        if ( v11.m128_f32[0] > x )
        {
          v11.m128_f32[0] = (float)(*(float *)a3 * a2->m128_f32[2]) + *(float *)(a3 + 48);
          x = (float)(*(float *)a3 * a2->m128_f32[0]) + *(float *)(a3 + 48);
        }
        if ( y > v14 )
        {
          y = (float)(*(float *)(a3 + 20) * a2->m128_f32[3]) + *(float *)(a3 + 52);
          v14 = (float)(*(float *)(a3 + 20) * a2->m128_f32[1]) + *(float *)(a3 + 52);
        }
      }
    }
    else
    {
      CMILMatrix::Transform2DRectToPerspective(v16, (const struct D2D_RECT_F *)a2, v21);
      v11.m128_i32[0] = LODWORD(v21[0].x);
      v19 = 1LL;
      y = v21[0].y;
      x = v21[0].x;
      v14 = v21[0].y;
      do
      {
        v17 = v21[v19].x;
        v18 = v21[v19].y;
        v11.m128_f32[0] = fminf(v11.m128_f32[0], v17);
        ++v19;
        y = fminf(y, v18);
        x = fmaxf(x, v17);
        v14 = fmaxf(v14, v18);
      }
      while ( v19 < 4 );
    }
    return x <= v11.m128_f32[0] || v14 <= y || v11.m128_f32[0] >= v7 && y >= v8 && v9 >= x && v10 >= v14;
  }
LABEL_16:
  v11.m128_f32[0] = *(float *)(a3 + 48) + a2->m128_f32[0];
  x = *(float *)(a3 + 48) + a2->m128_f32[2];
  y = *(float *)(a3 + 52) + a2->m128_f32[1];
  v14 = *(float *)(a3 + 52) + a2->m128_f32[3];
  return x <= v11.m128_f32[0] || v14 <= y || v11.m128_f32[0] >= v7 && y >= v8 && v9 >= x && v10 >= v14;
}
