/*
 * XREFs of ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 * Callers:
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Clear@CDrawingContext@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?DrawGenericInk@CDrawingContext@@QEAAJPEAUIDCompositionDirectInkWetStrokePartner@@_N@Z
 *     ?DrawInk@CDrawingContext@@QEAAJPEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?DrawTextW@CDrawingContext@@QEAAJPEAGIPEAUIDWriteTextFormat@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@@Z
 *     ?FillEffect@CDrawingContext@@QEAAJPEAUID2D1Effect@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_POINT_2F@@_N@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?ProcessRenderCommands_RenderPass@CCpuClipAntialiasSinkContext@@AEBAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 * Callees:
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?Flush@CBatchOptimizer@@QEAAXXZ
 *     ?FlushAllDeferredClipping@CDrawingContext@@AEAAJXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 */

__int64 __fastcall CDrawingContext::ApplyRenderStateInternal(CDrawingContext *this, __int64 a2)
{
  __int64 v2; // r8
  char v3; // si
  unsigned __int32 v4; // r14d
  __int64 result; // rax
  __int64 v7; // rcx
  __m128 v8; // xmm6
  __m128 si128; // xmm7
  float v10; // xmm9_4
  float v11; // xmm10_4
  float v12; // xmm8_4
  float v13; // xmm3_4
  __m128 v14; // xmm6
  float v15; // xmm4_4
  float v16; // xmm5_4
  __m128 v17; // xmm6
  float v18; // xmm11_4
  unsigned int v19; // r15d
  __m128 v20; // xmm6
  __int64 v21; // rbx
  __int64 v22; // r13
  int v23; // eax
  CBatchOptimizer *v24; // rcx
  __int64 v25; // rcx
  volatile signed __int32 *v26; // r12
  int v27; // ebx
  bool v28; // zf
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int128 v31; // xmm0
  int v32; // ebx
  float v33; // xmm7_4
  int v34; // eax
  float v35; // xmm8_4
  int v36; // eax
  float v37; // xmm10_4
  int v38; // eax
  float v39; // xmm9_4
  __m128 v40; // xmm1
  __int64 v41; // rcx
  int v42; // eax
  __m128 v43; // xmm1
  __m128 v44; // xmm1
  __int64 v45; // rcx
  int v46; // eax
  __m128 v47; // xmm0
  float v48; // xmm3_4
  float v49; // xmm1_4
  float v50; // xmm2_4
  float v51; // xmm1_4
  float v52; // xmm1_4
  float v53; // xmm0_4
  signed __int32 v54; // eax
  int v55; // eax
  _DWORD v56[2]; // [rsp+30h] [rbp-69h] BYREF
  __m128i v57; // [rsp+38h] [rbp-61h] BYREF
  __int64 v58; // [rsp+48h] [rbp-51h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v2 = *((_QWORD *)this + 93);
  v3 = 0;
  v4 = 0;
  if ( *(_BYTE *)(v2 - 8) )
  {
    v3 = a2;
  }
  if ( !v3 )
  {
    v54 = CDrawingContext::FlushAllDeferredClipping(this, a2, v2);
    v4 = v54;
    if ( v54 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x1D6u, 0LL);
      return v4;
    }
  }
  if ( !*((_BYTE *)this + 8065) )
  {
    return v4;
  }
  v7 = *((_QWORD *)this + 93);
  v8 = 0LL;
  v57 = 0LL;
  if ( v7 == *((_QWORD *)this + 92) )
  {
    si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
    LODWORD(v10) = _mm_shuffle_ps(si128, si128, 255).m128_u32[0];
    LODWORD(v11) = _mm_shuffle_ps(si128, si128, 170).m128_u32[0];
    LODWORD(v12) = _mm_shuffle_ps(si128, si128, 85).m128_u32[0];
LABEL_9:
    v13 = v12;
    v14 = _mm_shuffle_ps(si128, si128, 225);
    v15 = v11;
    v14.m128_f32[0] = v12;
    v16 = v10;
    v17 = _mm_shuffle_ps(v14, v14, 198);
    v18 = si128.m128_f32[0];
    v17.m128_f32[0] = v11;
    v19 = 0;
    v20 = _mm_shuffle_ps(v17, v17, 39);
    v20.m128_f32[0] = v10;
    v8 = _mm_shuffle_ps(v20, v20, 57);
    v57 = (__m128i)v8;
    goto LABEL_10;
  }
  if ( *(_QWORD *)(v7 - 184) )
  {
    v42 = *((_DWORD *)this + 778);
    if ( !v42 )
    {
      v44 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
      LODWORD(v10) = _mm_shuffle_ps(v44, v44, 255).m128_u32[0];
      LODWORD(v11) = _mm_shuffle_ps(v44, v44, 170).m128_u32[0];
      v57 = (__m128i)v44;
      goto LABEL_50;
    }
    v43 = *(__m128 *)(*((_QWORD *)this + 388) + 16LL * (unsigned int)(v42 - 1));
    LODWORD(v10) = _mm_shuffle_ps(v43, v43, 255).m128_u32[0];
    v57 = (__m128i)v43;
    LODWORD(v11) = _mm_shuffle_ps(v43, v43, 170).m128_u32[0];
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(v7 - 192) + 88LL))(*(_QWORD *)(v7 - 192), v56);
    v11 = (float)v56[0];
    v10 = (float)v56[1];
  }
  v44 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
LABEL_50:
  if ( v3 || (v45 = *((_QWORD *)this + 93), v45 == *((_QWORD *)this + 92)) || !*(_QWORD *)(v45 - 168) )
  {
    v12 = *(float *)&v57.m128i_i32[1];
    si128 = (__m128)v57.m128i_u32[0];
  }
  else
  {
    v46 = *((_DWORD *)this + 784);
    if ( v46 )
    {
      v47 = *(__m128 *)(*((_QWORD *)this + 391) + 16LL * (unsigned int)(v46 - 1));
    }
    else
    {
      v47 = v44;
    }
    si128 = (__m128)v57.m128i_u32[0];
    if ( v47.m128_f32[0] > *(float *)v57.m128i_i32 )
    {
      si128 = v47;
    }
    v12 = *(float *)&v57.m128i_i32[1];
    v48 = *(float *)&v57.m128i_i32[1];
    v49 = _mm_shuffle_ps(v47, v47, 85).m128_f32[0];
    if ( v49 > *(float *)&v57.m128i_i32[1] )
    {
      v12 = v49;
      v48 = v49;
    }
    v50 = v11;
    v51 = _mm_shuffle_ps(v47, v47, 170).m128_f32[0];
    if ( v11 > v51 )
    {
      v11 = v51;
      v50 = v51;
    }
    v52 = v10;
    v53 = _mm_shuffle_ps(v47, v47, 255).m128_f32[0];
    if ( v10 > v53 )
    {
      v10 = v53;
      v52 = v53;
    }
    if ( v50 <= si128.m128_f32[0] || v52 <= v48 )
    {
      v10 = 0.0;
      v11 = 0.0;
      v12 = 0.0;
      si128.m128_i32[0] = 0;
      goto LABEL_70;
    }
  }
  if ( v11 > si128.m128_f32[0] && v10 > v12 )
  {
    goto LABEL_9;
  }
LABEL_70:
  LODWORD(v16) = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 255).m128_u32[0];
  LODWORD(v15) = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 170).m128_u32[0];
  v19 = 1;
  LODWORD(v13) = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 85).m128_u32[0];
  v18 = 0.0;
LABEL_10:
  v21 = *((_QWORD *)this + 4);
  v22 = 0LL;
  v23 = *(_DWORD *)(v21 + 360);
  if ( v23 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(v21 + 336) + 8LL * (unsigned int)(v23 - 1));
  }
  if ( !*(_BYTE *)(v21 + 445)
    || *(_BYTE *)(v21 + 447)
    || v19 != *(_DWORD *)(v21 + 424)
    || v18 != *(float *)(v21 + 408)
    || v13 != *(float *)(v21 + 412)
    || v15 != *(float *)(v21 + 416)
    || v16 != *(float *)(v21 + 420) )
  {
    if ( *(_QWORD *)(v21 + 152) )
    {
      v24 = *(CBatchOptimizer **)(v21 + 160);
      if ( v24 )
      {
        CBatchOptimizer::Flush(v24);
      }
      v25 = *(_QWORD *)(v21 + 152);
      *(_DWORD *)(v25 + 44) = *(_DWORD *)(v21 + 48);
      *(_QWORD *)(v25 + 32) = 0LL;
      v26 = *(volatile signed __int32 **)(v21 + 152);
      *(_QWORD *)(v21 + 152) = 0LL;
      if ( v26 )
      {
        CD2DContext::EnsureBeginDraw((CD2DContext *)(v21 + 16), a2, v2);
        (*(void (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(v21 + 224) + 120LL))(
          *(_QWORD *)(v21 + 224),
          v26);
        v27 = _InterlockedDecrement(v26 + 2);
        if ( v27 < -1 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            38LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        if ( !v27 )
        {
          if ( _InterlockedAdd(v26 + 2, 1u) <= 0 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 40LL))(v26);
          v55 = _InterlockedDecrement(v26 + 2);
          v56[0] = v55;
          if ( v55 < -1 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              38LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
            v55 = v56[0];
          }
          if ( !v55 )
          {
            if ( _InterlockedDecrement(v26 + 2) < -1 )
            {
              wil::details::in1diag3::Log_Hr(
                retaddr,
                38LL,
                (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
                (const char *)0x8007029CLL);
            }
            (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v26 + 32LL))(v26, 1LL);
          }
        }
      }
    }
    v28 = *(_BYTE *)(v22 + 78) == 0;
    *(__m128 *)(v22 + 52) = v8;
    *(_DWORD *)(v22 + 68) = v19;
    if ( !v28 )
    {
      v29 = *(_QWORD *)(v22 + 16);
      v57 = _mm_load_si128((const __m128i *)&_xmm);
      v58 = 0LL;
      (*(void (__fastcall **)(_QWORD, __m128i *))(**(_QWORD **)(v29 + 200) + 240LL))(*(_QWORD *)(v29 + 200), &v57);
      v30 = *(_QWORD *)(v29 + 208);
      *(_BYTE *)(v29 + 431) = 0;
      v31 = *(_OWORD *)(v22 + 52);
      *(_DWORD *)(v29 + 408) = v19;
      *(_OWORD *)(v29 + 392) = v31;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v30 + 80LL))(v30, v22 + 52, v19);
    }
    *(_BYTE *)(v22 + 77) = 1;
  }
  v32 = 0x7FFFFFFF;
  v33 = si128.m128_f32[0] - 0.5;
  if ( v33 < -2147483600.0 )
  {
    v34 = 0x80000000;
  }
  else if ( v33 >= 2147483600.0 )
  {
    v34 = 0x7FFFFFFF;
  }
  else
  {
    v34 = (int)ceilf_0(v33);
  }
  v35 = v12 - 0.5;
  *(float *)v57.m128i_i32 = (float)v34;
  if ( v35 < -2147483600.0 )
  {
    v36 = 0x80000000;
  }
  else if ( v35 >= 2147483600.0 )
  {
    v36 = 0x7FFFFFFF;
  }
  else
  {
    v36 = (int)ceilf_0(v35);
  }
  v37 = v11 - 0.5;
  *(float *)&v57.m128i_i32[1] = (float)v36;
  if ( v37 < -2147483600.0 )
  {
    v38 = 0x80000000;
  }
  else if ( v37 >= 2147483600.0 )
  {
    v38 = 0x7FFFFFFF;
  }
  else
  {
    v38 = (int)ceilf_0(v37);
  }
  v39 = v10 - 0.5;
  *(float *)&v57.m128i_i32[2] = (float)v38;
  if ( v39 < -2147483600.0 )
  {
    v32 = 0x80000000;
  }
  else if ( v39 < 2147483600.0 )
  {
    v32 = (int)ceilf_0(v39);
  }
  *((_BYTE *)this + 8065) = 0;
  v40 = _mm_shuffle_ps((__m128)v57, (__m128)v57, 147);
  v40.m128_f32[0] = (float)v32;
  *(__m128 *)((char *)this + 216) = _mm_shuffle_ps(v40, v40, 57);
  if ( !v3 )
  {
    return v4;
  }
  v41 = *((_QWORD *)this + 93);
  if ( v41 == *((_QWORD *)this + 92) || !*(_QWORD *)(v41 - 176) )
  {
    return v4;
  }
  result = v4;
  if ( *(_QWORD *)(*((_QWORD *)this + 336) - 24LL) )
  {
    *((_BYTE *)this + 8066) = 1;
  }
  return result;
}
