/*
 * XREFs of ?GetEffectiveBounds@CWindowNode@@AEBAJPEBVCShape@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEA_N@Z
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?CeilingSat@CFloatFPU@@SAHM@Z
 *     ?FloorSat@CFloatFPU@@SAHM@Z
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::GetEffectiveBounds(__int64 a1, __int64 a2, struct D2D_RECT_F *a3, char *a4)
{
  __m128 v4; // xmm2
  unsigned __int32 v8; // esi
  char v9; // dl
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64, struct D2D_RECT_F *, __int64); // rax
  __m128i v12; // xmm3
  __m128i v13; // xmm6
  __m128i v14; // xmm7
  __m128i v15; // xmm8
  int v16; // r14d
  __m128 v17; // xmm2
  __m128 v18; // xmm2
  int v19; // r12d
  __m128 v20; // xmm2
  __m128 v21; // xmm2
  int v22; // r15d
  __m128 v23; // xmm2
  __m128 v24; // xmm2
  int v25; // ecx
  FLOAT left; // r9d
  FLOAT top; // r8d
  FLOAT right; // edx
  FLOAT bottom; // eax
  __int64 v30; // rax
  char (__fastcall *v31)(CRoundedRectangleShape *, unsigned int *); // rax
  __int64 v32; // rax
  signed __int32 v33; // eax
  __m128 v35; // rt1
  float v36; // [rsp+38h] [rbp-69h] BYREF
  __int128 v37; // [rsp+40h] [rbp-61h] BYREF
  struct tagRECT v38; // [rsp+50h] [rbp-51h] BYREF

  *(_QWORD *)&a3->left = 0LL;
  a3->right = *(FLOAT *)(a1 + 728);
  v8 = 0;
  v9 = 1;
  LODWORD(a3->bottom) = HIDWORD(*(_QWORD *)(a1 + 728));
  if ( a2 )
  {
    v10 = *(_QWORD *)a2;
    v37 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(v10 + 48);
    if ( v11 == CRegionShape::GetTightBounds )
    {
      v38 = 0LL;
      if ( FastRegion::CRegion::GetBoundingRect((LONG **)(a2 + 16), &v38) )
      {
        v12 = (__m128i)COERCE_UNSIGNED_INT((float)v38.left);
        v13 = (__m128i)COERCE_UNSIGNED_INT((float)v38.top);
        v14 = (__m128i)COERCE_UNSIGNED_INT((float)v38.right);
        v15 = (__m128i)COERCE_UNSIGNED_INT((float)v38.bottom);
        *(float *)&v37 = (float)v38.left;
        *((float *)&v37 + 1) = (float)v38.top;
        *((float *)&v37 + 2) = (float)v38.right;
        *((float *)&v37 + 3) = (float)v38.bottom;
        goto LABEL_5;
      }
    }
    else
    {
      v33 = v11(a2, (struct D2D_RECT_F *)&v37, 0LL);
      v8 = v33;
      if ( v33 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x1B2u, 0LL);
        return v8;
      }
    }
    v12 = (__m128i)(unsigned int)v37;
    v13 = (__m128i)DWORD1(v37);
    v14 = (__m128i)DWORD2(v37);
    v15 = (__m128i)HIDWORD(v37);
LABEL_5:
    if ( (_mm_cvtsi128_si32(v12) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v4.m128_f32[0] = (float)(int)*(float *)v12.m128i_i32 - *(float *)v12.m128i_i32;
      v16 = (int)*(float *)v12.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v4, (__m128)LODWORD(FLOAT_N0_5)));
    }
    else
    {
      v36 = *(float *)v12.m128i_i32 + 6291456.25;
      v16 = (int)(LODWORD(v36) << 10) >> 11;
    }
    v17 = (__m128)v12;
    v17.m128_f32[0] = *(float *)v12.m128i_i32 - (float)v16;
    v18 = _mm_and_ps(v17, (__m128)(unsigned int)_xmm);
    if ( v18.m128_f32[0] > 0.00390625 )
    {
      v16 = CFloatFPU::FloorSat(*(float *)v12.m128i_i32);
    }
    if ( (_mm_cvtsi128_si32(v13) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v18.m128_f32[0] = (float)(int)*(float *)v13.m128i_i32 - *(float *)v13.m128i_i32;
      v19 = (int)*(float *)v13.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v18, (__m128)LODWORD(FLOAT_N0_5)));
    }
    else
    {
      v36 = *(float *)v13.m128i_i32 + 6291456.25;
      v19 = (int)(LODWORD(v36) << 10) >> 11;
    }
    v20 = (__m128)v13;
    v20.m128_f32[0] = *(float *)v13.m128i_i32 - (float)v19;
    v21 = _mm_and_ps(v20, (__m128)(unsigned int)_xmm);
    if ( v21.m128_f32[0] > 0.00390625 )
    {
      v19 = CFloatFPU::FloorSat(*(float *)v13.m128i_i32);
    }
    if ( (_mm_cvtsi128_si32(v14) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v21.m128_f32[0] = (float)(int)*(float *)v14.m128i_i32 - *(float *)v14.m128i_i32;
      v22 = (int)*(float *)v14.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v21, (__m128)LODWORD(FLOAT_N0_5)));
    }
    else
    {
      v36 = *(float *)v14.m128i_i32 + 6291456.25;
      v22 = (int)(LODWORD(v36) << 10) >> 11;
    }
    v23 = (__m128)v14;
    v23.m128_f32[0] = *(float *)v14.m128i_i32 - (float)v22;
    v24 = _mm_and_ps(v23, (__m128)(unsigned int)_xmm);
    if ( v24.m128_f32[0] > 0.00390625 )
    {
      v22 = CFloatFPU::CeilingSat(*(float *)v14.m128i_i32);
    }
    if ( (_mm_cvtsi128_si32(v15) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v24.m128_f32[0] = (float)(int)*(float *)v15.m128i_i32 - *(float *)v15.m128i_i32;
      v35.m128_f32[0] = FLOAT_N0_5;
      v25 = (int)*(float *)v15.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v24, v35));
    }
    else
    {
      v36 = *(float *)v15.m128i_i32 + 6291456.25;
      v25 = (int)(LODWORD(v36) << 10) >> 11;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v15.m128i_i32 - (float)v25) & _xmm) > 0.00390625 )
    {
      v25 = CFloatFPU::CeilingSat(*(float *)v15.m128i_i32);
    }
    left = a3->left;
    if ( v16 > SLODWORD(a3->left) )
    {
      LODWORD(a3->left) = v16;
      left = *(float *)&v16;
    }
    top = a3->top;
    if ( v19 > SLODWORD(top) )
    {
      LODWORD(a3->top) = v19;
      top = *(float *)&v19;
    }
    right = a3->right;
    if ( v22 < SLODWORD(right) )
    {
      LODWORD(a3->right) = v22;
      right = *(float *)&v22;
    }
    bottom = a3->bottom;
    if ( v25 < SLODWORD(bottom) )
    {
      LODWORD(a3->bottom) = v25;
      bottom = *(float *)&v25;
    }
    if ( SLODWORD(right) <= SLODWORD(left) || SLODWORD(bottom) <= SLODWORD(top) )
    {
      *(_QWORD *)&a3->right = 0LL;
      *(_QWORD *)&a3->left = 0LL;
    }
    v30 = *(_QWORD *)a2;
    v36 = 0.0;
    v31 = *(char (__fastcall **)(CRoundedRectangleShape *, unsigned int *))(v30 + 64);
    if ( v31 == CRoundedRectangleShape::IsRectangles )
    {
      if ( !CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(*(_QWORD *)(a2 + 16)
                                                                                                + 16LL)) )
      {
LABEL_33:
        v9 = 1;
        goto LABEL_38;
      }
      goto LABEL_37;
    }
    if ( v31 == CRectanglesShape::IsRectangles )
    {
      v32 = (__int64)(*(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 16)) >> 4;
    }
    else if ( (char *)v31 == (char *)CRegionShape::IsRectangles )
    {
      LODWORD(v32) = FastRegion::CRegion::GetRectangleCount((int **)(a2 + 16));
    }
    else
    {
      if ( !v31((CRoundedRectangleShape *)a2, (unsigned int *)&v36) )
      {
LABEL_37:
        v9 = 0;
        goto LABEL_38;
      }
      *(float *)&v32 = v36;
    }
    if ( (_DWORD)v32 == 1 )
    {
      goto LABEL_33;
    }
    goto LABEL_37;
  }
LABEL_38:
  if ( a4 )
  {
    *a4 = v9;
  }
  return v8;
}
