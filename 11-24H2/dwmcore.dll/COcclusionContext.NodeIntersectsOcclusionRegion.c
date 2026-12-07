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
        COcclusionContext *this,
        const struct CVisual *a2,
        struct COcclusionInfo *a3,
        float *a4)
{
  __int64 v4; // r10
  __m128 *v8; // rcx
  unsigned int v9; // eax
  __m128 v10; // xmm2
  int v11; // eax
  void *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __m128i v16; // xmm9
  __m128i v17; // xmm6
  __m128i v18; // xmm8
  __m128i v19; // xmm7
  int v20; // eax
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  float v23; // xmm5_4
  float v24; // xmm7_4
  float v25; // xmm3_4
  __m128i v26; // xmm6
  unsigned int v27; // eax
  float v28; // xmm1_4
  int v29; // ebx
  int v30; // esi
  __m128 v31; // xmm2
  __m128 v32; // xmm2
  int v33; // edi
  __m128 v34; // xmm2
  __m128 v35; // xmm2
  int v36; // edx
  const struct FastRegion::Internal::CRgnData *v37; // rdx
  int v38; // esp
  __m128 v40; // rt1
  __m128 v41; // rt1
  int v42; // eax
  float v43; // [rsp+30h] [rbp-D0h]
  float v44; // [rsp+30h] [rbp-D0h]
  float v45; // [rsp+30h] [rbp-D0h]
  float v46; // [rsp+30h] [rbp-D0h]
  __m128i X; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v48; // [rsp+48h] [rbp-B8h]
  _DWORD *v49; // [rsp+50h] [rbp-B0h]
  _DWORD v50[3]; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v51[2]; // [rsp+64h] [rbp-9Ch] BYREF
  _DWORD v52[13]; // [rsp+6Ch] [rbp-94h] BYREF
  __m128 v53; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v54; // [rsp+B0h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v4 = *((_QWORD *)this + 1);
  v8 = (__m128 *)(v4 + 80);
  if ( a2 != *(const struct CVisual **)(v4 + 72) )
  {
    v8 = (__m128 *)((char *)a2 + 152);
  }
  v53 = *v8;
  v54 = v8[1].m128_u64[0];
  v9 = _mm_shuffle_ps((__m128)v54, (__m128)v54, 85).m128_f32[0] <= *(float *)&v54;
  if ( _mm_shuffle_ps(v53, v53, 170).m128_f32[0] <= v53.m128_f32[0] )
  {
    ++v9;
  }
  v10 = _mm_shuffle_ps(v53, v53, 85);
  if ( _mm_shuffle_ps(v53, v53, 255).m128_f32[0] <= v10.m128_f32[0] )
  {
    ++v9;
  }
  if ( v9 > 1 )
  {
    goto LABEL_62;
  }
  v11 = *((_DWORD *)this + 10);
  v48 = 0LL;
  X = 0LL;
  v12 = v11 ? (void *)(*((_QWORD *)this + 4) + 68LL * (unsigned int)(v11 - 1)) : &CMILMatrix::Identity;
  CMILMatrix::Transform3DBoundsHelper<1>((__int64)v12, v53.m128_f32, (float *)X.m128i_i32);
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
  v20 = *((_DWORD *)this + 34);
  if ( v20 )
  {
    X = *(__m128i *)(*((_QWORD *)this + 16) + 16LL * (unsigned int)(v20 - 1));
    v21 = X;
    if ( *(float *)v17.m128i_i32 > *(float *)X.m128i_i32 )
    {
      v21 = v17;
    }
    v22 = (__m128i)X.m128i_u32[1];
    v23 = *(float *)&X.m128i_i32[1];
    if ( *(float *)v19.m128i_i32 > *(float *)&X.m128i_i32[1] )
    {
      v22 = v19;
      v23 = *(float *)v19.m128i_i32;
    }
    v10 = (__m128)X.m128i_u32[2];
    v24 = *(float *)&X.m128i_i32[2];
    if ( *(float *)&X.m128i_i32[2] > *(float *)v16.m128i_i32 )
    {
      v10 = (__m128)v16;
      v24 = *(float *)v16.m128i_i32;
    }
    v25 = *(float *)&X.m128i_i32[3];
    v26 = (__m128i)X.m128i_u32[3];
    if ( *(float *)&X.m128i_i32[3] > *(float *)v18.m128i_i32 )
    {
      v25 = *(float *)v18.m128i_i32;
      v26 = v18;
    }
    v18 = v26;
    if ( v24 <= *(float *)v21.m128i_i32 || v25 <= v23 )
    {
      v10 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      v18 = 0LL;
    }
    X.m128i_i64[0] = __PAIR64__(v22.m128i_u32[0], v21.m128i_u32[0]);
    v17 = v21;
    v19 = v22;
    X.m128i_i32[2] = v10.m128_i32[0];
    v16 = (__m128i)v10;
  }
  X.m128i_i32[3] = v18.m128i_i32[0];
  if ( *(float *)v16.m128i_i32 <= *(float *)v17.m128i_i32 || *(float *)v18.m128i_i32 <= *(float *)v19.m128i_i32 )
  {
    goto LABEL_62;
  }
  if ( *((_DWORD *)this + 424) == *((_DWORD *)this + 425)
    && (v42 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
                (__int64)this + 1688,
                v13,
                v14,
                v15,
                (const void **)this + 211),
        v42 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v42);
  }
  else
  {
    *(__m128i *)(*((_QWORD *)this + 211) + 16LL * *((unsigned int *)this + 424)) = X;
    v27 = *((_DWORD *)this + 427);
    if ( v27 <= ++*((_DWORD *)this + 424) )
    {
      v27 = *((_DWORD *)this + 424);
    }
    *((_DWORD *)this + 427) = v27;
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
        v40.m128_f32[0] = FLOAT_N0_5;
        v10 = _mm_cmple_ss(v10, v40);
        v29 = (int)*(float *)v17.m128i_i32 - _mm_cvtsi128_si32((__m128i)v10);
      }
      else
      {
        v43 = *(float *)v17.m128i_i32 + 6291456.25;
        v29 = (int)(LODWORD(v43) << 10) >> 11;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v17.m128i_i32 - (float)v29) & _xmm) > 0.00390625 )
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
          v29 = (int)floorf_0(*(float *)v17.m128i_i32);
        }
      }
      if ( (_mm_cvtsi128_si32(v19) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v10.m128_f32[0] = (float)(int)*(float *)v19.m128i_i32 - *(float *)v19.m128i_i32;
        v30 = (int)*(float *)v19.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v10, (__m128)LODWORD(FLOAT_N0_5)));
      }
      else
      {
        v44 = *(float *)v19.m128i_i32 + 6291456.25;
        v30 = (int)(LODWORD(v44) << 10) >> 11;
      }
      v31 = (__m128)v19;
      v31.m128_f32[0] = *(float *)v19.m128i_i32 - (float)v30;
      v32 = _mm_and_ps(v31, (__m128)(unsigned int)_xmm);
      if ( v32.m128_f32[0] > 0.00390625 )
      {
        if ( *(float *)v19.m128i_i32 < -2147483600.0 )
        {
          v30 = 0x80000000;
        }
        else if ( *(float *)v19.m128i_i32 >= 2147483600.0 )
        {
          v30 = 0x7FFFFFFF;
        }
        else
        {
          v30 = (int)floorf_0(*(float *)v19.m128i_i32);
        }
      }
      if ( (_mm_cvtsi128_si32(v16) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v32.m128_f32[0] = (float)(int)*(float *)v16.m128i_i32 - *(float *)v16.m128i_i32;
        v33 = (int)*(float *)v16.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v32, (__m128)LODWORD(FLOAT_N0_5)));
      }
      else
      {
        v45 = *(float *)v16.m128i_i32 + 6291456.25;
        v33 = (int)(LODWORD(v45) << 10) >> 11;
      }
      v34 = (__m128)v16;
      v34.m128_f32[0] = *(float *)v16.m128i_i32 - (float)v33;
      v35 = _mm_and_ps(v34, (__m128)(unsigned int)_xmm);
      if ( v35.m128_f32[0] > 0.00390625 )
      {
        if ( *(float *)v16.m128i_i32 < -2147483600.0 )
        {
          v33 = 0x80000000;
        }
        else if ( *(float *)v16.m128i_i32 >= 2147483600.0 )
        {
          v33 = 0x7FFFFFFF;
        }
        else
        {
          v33 = (int)ceilf_0(*(float *)v16.m128i_i32);
        }
      }
      if ( (_mm_cvtsi128_si32(v18) & 0x7FFFFFFFu) > 0x497FFFF0 )
      {
        v35.m128_f32[0] = (float)(int)*(float *)v18.m128i_i32 - *(float *)v18.m128i_i32;
        v41.m128_f32[0] = FLOAT_N0_5;
        v36 = (int)*(float *)v18.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v35, v41));
      }
      else
      {
        v46 = *(float *)v18.m128i_i32 + 6291456.25;
        v36 = (int)(LODWORD(v46) << 10) >> 11;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v18.m128i_i32 - (float)v36) & _xmm) > 0.00390625 )
      {
        if ( *(float *)v18.m128i_i32 < -2147483600.0 )
        {
          v36 = 0x80000000;
        }
        else if ( *(float *)v18.m128i_i32 >= 2147483600.0 )
        {
          v36 = 0x7FFFFFFF;
        }
        else
        {
          v36 = (int)ceilf_0(*(float *)v18.m128i_i32);
        }
      }
      v49 = v50;
      if ( v29 < v33 && v30 < v36 )
      {
        v52[0] = v36;
        v37 = (const struct FastRegion::Internal::CRgnData *)*((_QWORD *)this + 54);
        v50[0] = 2;
        v50[1] = v29;
        v51[1] = v38 + 116 - (unsigned int)v51;
        v50[2] = v33;
        v51[0] = v30;
        v52[1] = v38 + 116 - (unsigned int)v52 + 8;
        v52[2] = v29;
        v52[3] = v33;
        if ( *(_DWORD *)v37 )
        {
          return FastRegion::Internal::CRgnData::Intersects((const struct FastRegion::Internal::CRgnData *)v50, v37);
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
