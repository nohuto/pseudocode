/*
 * XREFs of ?DrawDirtyRegionVisualizationForCurrentNode@CDrawingContext@@AEAAJXZ
 * Callers:
 *     ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$?0$0?0V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@$0A@@?$span@UD2D_RECT_F@@$0?0@gsl@@QEAA@AEAV?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@Z
 *     ??$?0UD2D_RECT_F@@$0?0$0?0$0A@@?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@QEAA@AEBV?$span@UD2D_RECT_F@@$0?0@1@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Tidy@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@AEAAXXZ
 *     ?AppendDirtyRegionVisualizationRects@CVisual@@AEAAJPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?CalcClippedNodeWorldSpaceBounds@CDrawingContext@@AEBAXPEBVCVisual@@PEAV?$CRectF@UDeviceHPC@CoordinateSpace@@@@@Z
 *     ?CurrentRedrawRegionColor@CComposition@@QEAA?AU_D3DCOLORVALUE@@XZ
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetDirtyRegionVisualizationData@CVisual@@QEBAPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@XZ
 *     ?GetIntersectingRedrawRects@CTreeDirty@@QEBAXPEBVCOcclusionContext@@AEBUD2D_RECT_F@@_NPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 *     floorf_0
 */

__int64 __fastcall CDrawingContext::DrawDirtyRegionVisualizationForCurrentNode(__m128 *this)
{
  unsigned __int32 v2; // ebx
  CComposition *v3; // rcx
  unsigned __int64 v4; // rdi
  struct CVisual *CurrentVisual; // rsi
  __int64 v6; // rcx
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __int64 v11; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v12; // r8
  float v13; // xmm1_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm1_4
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  _QWORD *DirtyRegionVisualizationData; // rdi
  __int64 v20; // rcx
  _QWORD *v22; // rdi
  unsigned int i; // esi
  __int64 v24; // rdx
  __int64 *v25; // rax
  signed __int32 v26; // eax
  struct D2D_RECT_F v28; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v29; // [rsp+48h] [rbp-C0h] BYREF
  int v30; // [rsp+58h] [rbp-B0h]
  int v31; // [rsp+5Ch] [rbp-ACh]
  _QWORD v32[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v33[4]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v34[4]; // [rsp+98h] [rbp-70h] BYREF
  __int32 v35; // [rsp+D8h] [rbp-30h]
  __m128i X; // [rsp+E8h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64))(*(_QWORD *)this[496].m128_u64[1] + 184LL))(this[496].m128_u64[1]) )
  {
    v4 = this[496].m128_u64[1];
    CComposition::CurrentRedrawRegionColor(v3, (struct _D3DCOLORVALUE *)&v32[1]);
    v30 = 0;
    v31 = 0;
    LODWORD(v32[0]) = 0;
    v29 = 0LL;
    v28 = 0LL;
    X = 0LL;
    CurrentVisual = CDrawingContext::GetCurrentVisual((CDrawingContext *)this);
    CDrawingContext::CalcClippedNodeWorldSpaceBounds(v6, (__int64)CurrentVisual, &v28);
    v7 = this[6];
    v8 = this[7];
    v35 = this[10].m128_i32[0];
    v34[0] = v7;
    v9 = this[8];
    v34[1] = v8;
    v10 = this[9];
    v34[2] = v9;
    v34[3] = v10;
    CMILMatrix::Invert((CMILMatrix *)v34, v11, v12);
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v34, &v28, (float *)X.m128i_i32);
    v13 = *(float *)X.m128i_i32;
    if ( COERCE_FLOAT(X.m128i_i32[0] & _xmm) < 8388608.0 )
    {
      v13 = (float)(int)floorf_0(*(float *)X.m128i_i32);
    }
    *(float *)X.m128i_i32 = v13;
    v14 = *(float *)&X.m128i_i32[1];
    if ( COERCE_FLOAT(X.m128i_i32[1] & _xmm) < 8388608.0 )
    {
      v14 = (float)(int)floorf_0(*(float *)&X.m128i_i32[1]);
    }
    v15 = *(float *)&X.m128i_i32[2];
    *(float *)&X.m128i_i32[1] = v14;
    if ( COERCE_FLOAT(X.m128i_i32[2] & _xmm) < 8388608.0 )
    {
      v15 = (float)(int)ceilf_0(*(float *)&X.m128i_i32[2]);
    }
    v16 = *(float *)&X.m128i_i32[3];
    *(float *)&X.m128i_i32[2] = v15;
    if ( COERCE_FLOAT(X.m128i_i32[3] & _xmm) < 8388608.0 )
    {
      v16 = (float)(int)ceilf_0(*(float *)&X.m128i_i32[3]);
    }
    *(float *)&X.m128i_i32[3] = v16;
    v17 = CDrawingContext::PushTransformInternal((const void **)this, 0LL, this + 6, 0, 0);
    v2 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x1993u, 0LL);
      DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v29);
    }
    else
    {
      CTreeDirty::GetIntersectingRedrawRects(
        v4 + 112,
        (COcclusionContext *)(v4 + 2648),
        &X,
        (*((_BYTE *)CurrentVisual + 105) & 2) != 0,
        (__int64)&v29);
      if ( (*((_BYTE *)CurrentVisual + 105) & 2) != 0 )
      {
        if ( (**((_DWORD **)CurrentVisual + 29) & 0x100000) != 0 )
        {
          DirtyRegionVisualizationData = (_QWORD *)CVisual::GetDirtyRegionVisualizationData((__int64)CurrentVisual);
          while ( DirtyRegionVisualizationData[4] )
          {
            v20 = *(_QWORD *)(DirtyRegionVisualizationData[1]
                            + 8 * (DirtyRegionVisualizationData[3] & (DirtyRegionVisualizationData[2] - 1LL)));
            if ( (*(_BYTE *)(*(_QWORD *)(v20 + 32) + 544LL) & 1) != 0 )
            {
              break;
            }
            std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<D2D_RECT_F>>::~tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<D2D_RECT_F>>(v20);
            if ( DirtyRegionVisualizationData[4]-- == 1LL )
            {
              DirtyRegionVisualizationData[3] = 0LL;
            }
            else
            {
              ++DirtyRegionVisualizationData[3];
            }
          }
        }
        if ( LODWORD(v32[0]) )
        {
          CVisual::AppendDirtyRegionVisualizationRects((__int64)CurrentVisual, (__int64)&v29);
        }
        if ( (**((_DWORD **)CurrentVisual + 29) & 0x100000) != 0 )
        {
          v22 = (_QWORD *)CVisual::GetDirtyRegionVisualizationData((__int64)CurrentVisual);
          if ( v22[4] )
          {
            for ( i = 0; (unsigned __int64)i < v22[4]; ++i )
            {
              v24 = *(_QWORD *)(v22[1] + 8 * ((v22[2] - 1LL) & (i + v22[3])));
              *(__m128i *)&v32[1] = _mm_loadu_si128((const __m128i *)(*(_QWORD *)(v24 + 24) + 104LL));
              if ( _mm_shuffle_ps(*(__m128 *)&v32[1], *(__m128 *)&v32[1], 255).m128_f32[0] > 0.0 )
              {
                std::vector<D2D_RECT_F>::vector<D2D_RECT_F>(v33, v24);
                v25 = gsl::span<D2D_RECT_F,-1>::span<D2D_RECT_F,-1>(&X, v33);
                gsl::span<D2D_RECT_F const,-1>::span<D2D_RECT_F const,-1>(&v28, v25);
                v26 = CDrawingContext::FillRectanglesWithSolidColor(
                        (struct CDrawingContext *)this,
                        &v28,
                        (__int64)&v32[1]);
                v2 = v26;
                if ( v26 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x19C8u, 0LL);
                  std::vector<D2D_RECT_F>::_Tidy((__int64)v33);
                  goto LABEL_37;
                }
                std::vector<D2D_RECT_F>::_Tidy((__int64)v33);
              }
            }
            *((_BYTE *)g_pComposition + 6509) = 1;
          }
        }
      }
      else
      {
        gsl::details::extent_type<-1>::extent_type<-1>(&X, LODWORD(v32[0]));
        X.m128i_i64[1] = v29;
        if ( X.m128i_i64[0] == -1 || !(_QWORD)v29 && X.m128i_i64[0] )
        {
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
          __debugbreak();
        }
        gsl::span<D2D_RECT_F const,-1>::span<D2D_RECT_F const,-1>(&v28, X.m128i_i64);
        v18 = CDrawingContext::FillRectanglesWithSolidColor((struct CDrawingContext *)this, &v28, (__int64)&v32[1]);
        v2 = v18;
        if ( v18 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x199Fu, 0LL);
        }
      }
LABEL_37:
      DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v29);
      CDrawingContext::PopTransformInternal((CDrawingContext *)this, 0);
    }
  }
  return v2;
}
