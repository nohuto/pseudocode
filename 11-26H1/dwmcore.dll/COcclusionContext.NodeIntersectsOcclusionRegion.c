/*
 * XREFs of ?NodeIntersectsOcclusionRegion@COcclusionContext@@AEAA_NPEBVCVisual@@PEAVCOcclusionInfo@@PEAM@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?Intersects@CRgnData@Internal@FastRegion@@SA_NAEBV123@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     ceilf_0
 *     floorf_0
 */

char __fastcall COcclusionContext::NodeIntersectsOcclusionRegion(
        __m128 **this,
        const struct CVisual *a2,
        struct COcclusionInfo *a3,
        float *a4)
{
  bool v7; // zf
  __m128 *v8; // rcx
  unsigned int v9; // eax
  __m128 v10; // xmm2
  int v11; // eax
  char *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __m128i v16; // xmm6
  __m128i v17; // xmm8
  __m128i v18; // xmm9
  __m128i v19; // xmm7
  int v20; // eax
  __m128i v21; // xmm1
  float v22; // xmm3_4
  float v23; // xmm0_4
  __m128i v24; // xmm7
  __m128i v25; // xmm8
  __m128i v26; // xmm5
  unsigned int v27; // eax
  float v28; // xmm1_4
  int v29; // ebx
  __m128 si128; // xmm3
  float v31; // xmm0_4
  int v32; // esi
  __m128 v33; // xmm2
  __m128 v34; // xmm2
  float v35; // xmm0_4
  int v36; // edi
  __m128 v37; // xmm2
  __m128 v38; // xmm2
  float v39; // xmm0_4
  int v40; // ecx
  const struct FastRegion::Internal::CRgnData *v41; // rdx
  __m128 v43; // rt1
  __m128 v44; // rt1
  int v45; // eax
  float v46; // [rsp+30h] [rbp-D0h]
  float v47; // [rsp+30h] [rbp-D0h]
  float v48; // [rsp+30h] [rbp-D0h]
  float v49; // [rsp+30h] [rbp-D0h]
  __m128i X; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v51; // [rsp+48h] [rbp-B8h]
  _DWORD *v52; // [rsp+50h] [rbp-B0h]
  _DWORD v53[18]; // [rsp+58h] [rbp-A8h] BYREF
  __m128 v54; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v55; // [rsp+B0h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v7 = a2 == (const struct CVisual *)(*this)[4].m128_u64[1];
  v8 = *this + 5;
  if ( !v7 )
  {
    v8 = (__m128 *)((char *)a2 + 148);
  }
  v54 = *v8;
  v55 = v8[1].m128_u64[0];
  v9 = _mm_shuffle_ps((__m128)v55, (__m128)v55, 85).m128_f32[0] <= *(float *)&v55;
  if ( _mm_shuffle_ps(v54, v54, 170).m128_f32[0] <= v54.m128_f32[0] )
  {
    ++v9;
  }
  v10 = _mm_shuffle_ps(v54, v54, 85);
  if ( _mm_shuffle_ps(v54, v54, 255).m128_f32[0] <= v10.m128_f32[0] )
  {
    ++v9;
  }
  if ( v9 > 1 )
  {
    goto LABEL_62;
  }
  v11 = *((_DWORD *)this + 8);
  v51 = 0LL;
  X = 0LL;
  v12 = v11 ? (char *)this[3] + 68 * (unsigned int)(v11 - 1) : (char *)&CMILMatrix::Identity;
  CMILMatrix::Transform3DBoundsHelper<1>((__int64)v12, v54.m128_f32, (float *)X.m128i_i32);
  v16 = (__m128i)X.m128i_u32[2];
  v17 = (__m128i)X.m128i_u32[0];
  if ( *(float *)&X.m128i_i32[2] <= *(float *)X.m128i_i32 )
  {
    goto LABEL_62;
  }
  v18 = (__m128i)X.m128i_u32[3];
  v19 = (__m128i)X.m128i_u32[1];
  if ( *(float *)&X.m128i_i32[3] <= *(float *)&X.m128i_i32[1] )
  {
    goto LABEL_62;
  }
  v20 = *((_DWORD *)this + 32);
  if ( v20 )
  {
    X = (__m128i)this[15][v20 - 1];
    v21 = X;
    if ( *(float *)v17.m128i_i32 > *(float *)X.m128i_i32 )
    {
      v21 = v17;
    }
    v10 = (__m128)X.m128i_u32[1];
    v22 = *(float *)&X.m128i_i32[1];
    if ( *(float *)v19.m128i_i32 > *(float *)&X.m128i_i32[1] )
    {
      v10 = (__m128)v19;
      v22 = *(float *)v19.m128i_i32;
    }
    v23 = *(float *)&X.m128i_i32[2];
    v24 = (__m128i)X.m128i_u32[2];
    v25 = (__m128i)X.m128i_u32[2];
    if ( *(float *)&X.m128i_i32[2] > *(float *)v16.m128i_i32 )
    {
      v23 = *(float *)v16.m128i_i32;
      v24 = v16;
      v25 = v16;
    }
    v26 = (__m128i)X.m128i_u32[3];
    v16 = v24;
    if ( *(float *)&X.m128i_i32[3] > *(float *)v18.m128i_i32 )
    {
      v26 = v18;
      v16 = v25;
    }
    if ( v23 <= *(float *)v21.m128i_i32 || *(float *)v26.m128i_i32 <= v22 )
    {
      v10 = 0LL;
      v21 = 0LL;
      v18 = 0LL;
      v16 = 0LL;
    }
    else
    {
      v18 = v26;
    }
    X.m128i_i64[0] = __PAIR64__(v10.m128_u32[0], v21.m128i_u32[0]);
    v17 = v21;
    v19 = (__m128i)v10;
  }
  X.m128i_i64[1] = __PAIR64__(v18.m128i_u32[0], v16.m128i_u32[0]);
  if ( *(float *)v16.m128i_i32 <= *(float *)v17.m128i_i32 || *(float *)v18.m128i_i32 <= *(float *)v19.m128i_i32 )
  {
    goto LABEL_62;
  }
  if ( *((_DWORD *)this + 320) == *((_DWORD *)this + 321)
    && (v45 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
                (__int64)(this + 159),
                v13,
                v14,
                v15,
                (const void **)this + 159),
        v45 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v45);
  }
  else
  {
    this[159][*((unsigned int *)this + 320)] = (__m128)X;
    v27 = *((_DWORD *)this + 323);
    if ( v27 <= ++*((_DWORD *)this + 320) )
    {
      v27 = *((_DWORD *)this + 320);
    }
    *((_DWORD *)this + 323) = v27;
  }
  *((_BYTE *)a3 + 24) = 1;
  if ( (*(float *)v17.m128i_i32 > -3.4028235e38 || *(float *)v16.m128i_i32 < 3.4028235e38)
    && (*(float *)v19.m128i_i32 > -3.4028235e38 || *(float *)v18.m128i_i32 < 3.4028235e38) )
  {
    v28 = (float)(*(float *)v18.m128i_i32 - *(float *)v19.m128i_i32)
        * (float)(*(float *)v16.m128i_i32 - *(float *)v17.m128i_i32);
    if ( v28 >= 1.0 )
    {
      *a4 = v28;
      if ( (_mm_cvtsi128_si32(v17) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v10.m128_f32[0] = (float)(int)*(float *)v17.m128i_i32 - *(float *)v17.m128i_i32;
        v43.m128_f32[0] = FLOAT_N0_5;
        v10 = _mm_cmple_ss(v10, v43);
        v29 = (int)*(float *)v17.m128i_i32 - _mm_cvtsi128_si32((__m128i)v10);
      }
      else
      {
        v46 = *(float *)v17.m128i_i32 + 6291456.25;
        v29 = (int)(LODWORD(v46) << 10) >> 11;
      }
      si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v17.m128i_i32 - (float)v29) & si128.m128_i32[0]) > 0.00390625 )
      {
        if ( *(float *)v17.m128i_i32 < -2147483600.0 )
        {
          v29 = 0x80000000;
        }
        else if ( *(float *)v17.m128i_i32 >= 2147483600.0 )
        {
          v29 = 0x7FFFFFFF;
        }
        else
        {
          v31 = floorf_0(*(float *)v17.m128i_i32);
          si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
          v29 = (int)v31;
        }
      }
      if ( (_mm_cvtsi128_si32(v19) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v10.m128_f32[0] = (float)(int)*(float *)v19.m128i_i32 - *(float *)v19.m128i_i32;
        v32 = (int)*(float *)v19.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v10, (__m128)LODWORD(FLOAT_N0_5)));
      }
      else
      {
        v47 = *(float *)v19.m128i_i32 + 6291456.25;
        v32 = (int)(LODWORD(v47) << 10) >> 11;
      }
      v33 = (__m128)v19;
      v33.m128_f32[0] = *(float *)v19.m128i_i32 - (float)v32;
      v34 = _mm_and_ps(v33, si128);
      if ( v34.m128_f32[0] > 0.00390625 )
      {
        if ( *(float *)v19.m128i_i32 < -2147483600.0 )
        {
          v32 = 0x80000000;
        }
        else if ( *(float *)v19.m128i_i32 >= 2147483600.0 )
        {
          v32 = 0x7FFFFFFF;
        }
        else
        {
          v35 = floorf_0(*(float *)v19.m128i_i32);
          si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
          v32 = (int)v35;
        }
      }
      if ( (_mm_cvtsi128_si32(v16) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v34.m128_f32[0] = (float)(int)*(float *)v16.m128i_i32 - *(float *)v16.m128i_i32;
        v36 = (int)*(float *)v16.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v34, (__m128)LODWORD(FLOAT_N0_5)));
      }
      else
      {
        v48 = *(float *)v16.m128i_i32 + 6291456.25;
        v36 = (int)(LODWORD(v48) << 10) >> 11;
      }
      v37 = (__m128)v16;
      v37.m128_f32[0] = *(float *)v16.m128i_i32 - (float)v36;
      v38 = _mm_and_ps(v37, si128);
      if ( v38.m128_f32[0] > 0.00390625 )
      {
        if ( *(float *)v16.m128i_i32 < -2147483600.0 )
        {
          v36 = 0x80000000;
        }
        else if ( *(float *)v16.m128i_i32 >= 2147483600.0 )
        {
          v36 = 0x7FFFFFFF;
        }
        else
        {
          v39 = ceilf_0(*(float *)v16.m128i_i32);
          si128.m128_i32[0] = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
          v36 = (int)v39;
        }
      }
      if ( (_mm_cvtsi128_si32(v18) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v38.m128_f32[0] = (float)(int)*(float *)v18.m128i_i32 - *(float *)v18.m128i_i32;
        v44.m128_f32[0] = FLOAT_N0_5;
        v40 = (int)*(float *)v18.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v38, v44));
      }
      else
      {
        v49 = *(float *)v18.m128i_i32 + 6291456.25;
        v40 = (int)(LODWORD(v49) << 10) >> 11;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v18.m128i_i32 - (float)v40) & si128.m128_i32[0]) > 0.00390625 )
      {
        if ( *(float *)v18.m128i_i32 < -2147483600.0 )
        {
          v40 = 0x80000000;
        }
        else if ( *(float *)v18.m128i_i32 >= 2147483600.0 )
        {
          v40 = 0x7FFFFFFF;
        }
        else
        {
          v40 = (int)ceilf_0(*(float *)v18.m128i_i32);
        }
      }
      v52 = v53;
      if ( v29 < v36 && v32 < v40 )
      {
        v41 = (const struct FastRegion::Internal::CRgnData *)this[53];
        v53[0] = 2;
        v53[1] = v29;
        v53[2] = v36;
        v53[3] = v32;
        v53[4] = 16;
        v53[7] = v29;
        v53[8] = v36;
        v53[5] = v40;
        v53[6] = 16;
        if ( *(_DWORD *)v41 )
        {
          return FastRegion::Internal::CRgnData::Intersects((const struct FastRegion::Internal::CRgnData *)v53, v41);
        }
      }
      return 0;
    }
LABEL_62:
    *a4 = 0.0;
    return 0;
  }
  *a4 = 3.4028235e38;
  return 1;
}
