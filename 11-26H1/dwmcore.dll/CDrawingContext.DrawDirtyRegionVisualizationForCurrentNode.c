/*
 * XREFs of ?DrawDirtyRegionVisualizationForCurrentNode@CDrawingContext@@AEAAJXZ
 * Callers:
 *     ?PostSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$?0$0?0V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@$0A@@?$span@UD2D_RECT_F@@$0?0@gsl@@QEAA@AEAV?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ?_Tidy@?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@AEAAXXZ
 *     ?AppendDirtyRegionVisualizationRects@CVisual@@AEAAJPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?CalcClippedNodeWorldSpaceBounds@CDrawingContext@@AEBAXPEBVCVisual@@PEAV?$CRectF@UDeviceHPC@CoordinateSpace@@@@@Z
 *     ?CurrentRedrawRegionColor@CComposition@@QEAA?AU_D3DCOLORVALUE@@XZ
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetDirtyRegionVisualizationData@CVisual@@QEBAPEAV?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@XZ
 *     ?GetIntersectingRedrawRects@CTreeDirty@@QEBAXPEBVCOcclusionContext@@AEBUD2D_RECT_F@@_NPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?pop_front@?$deque@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@V?$allocator@V?$tuple@V?$com_ptr_t@VCKeyframeAnimation@@Uerr_returncode_policy@wil@@@wil@@V?$com_ptr_t@VCColorBrush@@Uerr_returncode_policy@wil@@@2@V?$vector@UD2D_RECT_F@@V?$allocator@UD2D_RECT_F@@@std@@@std@@@std@@@2@@std@@QEAAXXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ceilf_0
 *     floorf_0
 */

__int64 __fastcall CDrawingContext::DrawDirtyRegionVisualizationForCurrentNode(CDrawingContext *this)
{
  unsigned __int32 v2; // ebx
  CComposition *v3; // rcx
  __int64 v4; // rsi
  struct CVisual *CurrentVisual; // rdi
  __int64 v6; // rcx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v12; // r8
  float v13; // xmm2_4
  __int32 v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm2_4
  float v17; // xmm0_4
  float v18; // xmm3_4
  float v19; // xmm0_4
  float v20; // xmm2_4
  signed __int32 v21; // eax
  signed __int32 v22; // eax
  _QWORD *i; // rsi
  _QWORD *DirtyRegionVisualizationData; // rdi
  unsigned int j; // esi
  __int64 v26; // rdx
  __int64 *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rax
  signed __int32 v30; // eax
  __int128 X_8; // [rsp+38h] [rbp-89h] BYREF
  __int128 v33; // [rsp+48h] [rbp-79h] BYREF
  __int64 v34; // [rsp+58h] [rbp-69h]
  unsigned int v35; // [rsp+60h] [rbp-61h]
  struct D2D_RECT_F v36; // [rsp+68h] [rbp-59h] BYREF
  struct _D3DCOLORVALUE v37; // [rsp+78h] [rbp-49h] BYREF
  char *v38[4]; // [rsp+88h] [rbp-39h] BYREF
  _OWORD v39[4]; // [rsp+A8h] [rbp-19h] BYREF
  int v40; // [rsp+E8h] [rbp+27h]
  __int64 v41; // [rsp+128h] [rbp+67h] BYREF

  v2 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 993) + 192LL))(*((_QWORD *)this + 993)) )
  {
    v4 = *((_QWORD *)this + 993);
    CComposition::CurrentRedrawRegionColor(v3, &v37);
    v34 = 0LL;
    v35 = 0;
    v33 = 0LL;
    v36 = 0LL;
    X_8 = 0LL;
    CurrentVisual = CDrawingContext::GetCurrentVisual(this);
    CDrawingContext::CalcClippedNodeWorldSpaceBounds(v6, (__int64)CurrentVisual, &v36);
    v7 = *(_OWORD *)((char *)this + 88);
    v8 = *(_OWORD *)((char *)this + 104);
    v40 = *((_DWORD *)this + 38);
    v39[0] = v7;
    v9 = *(_OWORD *)((char *)this + 120);
    v39[1] = v8;
    v10 = *(_OWORD *)((char *)this + 136);
    v39[2] = v9;
    v39[3] = v10;
    CMILMatrix::Invert((CMILMatrix *)v39, v11, v12);
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v39, &v36, (float *)&X_8);
    v13 = *(float *)&X_8;
    COERCE_FLOAT(v14 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
    if ( COERCE_FLOAT(X_8 & v14) < 8388608.0 )
    {
      v15 = floorf_0(*(float *)&X_8);
      v14 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
      v13 = (float)(int)v15;
    }
    *(float *)&X_8 = v13;
    v16 = *((float *)&X_8 + 1);
    if ( COERCE_FLOAT(DWORD1(X_8) & v14) < 8388608.0 )
    {
      v17 = floorf_0(*((float *)&X_8 + 1));
      v14 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
      v16 = (float)(int)v17;
    }
    v18 = *((float *)&X_8 + 2);
    *((float *)&X_8 + 1) = v16;
    if ( COERCE_FLOAT(DWORD2(X_8) & v14) < 8388608.0 )
    {
      v19 = ceilf_0(*((float *)&X_8 + 2));
      v14 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
      v18 = (float)(int)v19;
    }
    v20 = *((float *)&X_8 + 3);
    *((float *)&X_8 + 2) = v18;
    if ( COERCE_FLOAT(HIDWORD(X_8) & v14) < 8388608.0 )
    {
      v20 = (float)(int)ceilf_0(*((float *)&X_8 + 3));
    }
    *((float *)&X_8 + 3) = v20;
    v21 = CDrawingContext::PushTransformInternal((const void **)this, 0LL, (CDrawingContext *)((char *)this + 88), 0, 0);
    v2 = v21;
    if ( v21 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x18B8u, 0LL);
      DynArrayImpl<1>::~DynArrayImpl<1>((__int64)&v33);
    }
    else
    {
      CTreeDirty::GetIntersectingRedrawRects(
        v4 + 112,
        (COcclusionContext *)(v4 + 2648),
        (float *)&X_8,
        *((_BYTE *)CurrentVisual + 101) & 1,
        (__int64)&v33);
      if ( (*((_BYTE *)CurrentVisual + 101) & 1) != 0 )
      {
        if ( (**((_DWORD **)CurrentVisual + 28) & 0x200000) != 0 )
        {
          for ( i = (_QWORD *)CVisual::GetDirtyRegionVisualizationData((__int64)CurrentVisual);
                i[4] && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(i[1] + 8 * (i[3] & (i[2] - 1LL))) + 32LL) + 464LL) & 1) == 0;
                std::deque<std::tuple<wil::com_ptr_t<CKeyframeAnimation,wil::err_returncode_policy>,wil::com_ptr_t<CColorBrush,wil::err_returncode_policy>,std::vector<D2D_RECT_F>>>::pop_front(i) )
          {
            ;
          }
        }
        if ( v35 )
        {
          CVisual::AppendDirtyRegionVisualizationRects((__int64)CurrentVisual, (__int64)&v33);
        }
        if ( (**((_DWORD **)CurrentVisual + 28) & 0x200000) != 0 )
        {
          DirtyRegionVisualizationData = (_QWORD *)CVisual::GetDirtyRegionVisualizationData((__int64)CurrentVisual);
          if ( DirtyRegionVisualizationData[4] )
          {
            for ( j = 0; (unsigned __int64)j < DirtyRegionVisualizationData[4]; ++j )
            {
              v26 = *(_QWORD *)(DirtyRegionVisualizationData[1]
                              + 8 * ((DirtyRegionVisualizationData[2] - 1LL) & (j + DirtyRegionVisualizationData[3])));
              *(struct _D3DCOLORVALUE *)&v37.r = (struct _D3DCOLORVALUE)_mm_loadu_si128((const __m128i *)(*(_QWORD *)(v26 + 24) + 104LL));
              if ( _mm_shuffle_ps(*(__m128 *)&v37.r, *(__m128 *)&v37.r, 255).m128_f32[0] > 0.0 )
              {
                std::vector<D2D_RECT_F>::vector<D2D_RECT_F>(v38, v26);
                v27 = gsl::span<D2D_RECT_F,-1>::span<D2D_RECT_F,-1>(&X_8, (__int64 *)v38);
                v28 = *gsl::details::extent_type<-1>::extent_type<-1>(&v41, *v27);
                v29 = v27[1];
                *(_QWORD *)&v36.right = v29;
                *(_QWORD *)&v36.left = v28;
                if ( v28 == -1 || !v29 && v28 )
                {
                  ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
                  __debugbreak();
                }
                v30 = CDrawingContext::FillRectanglesWithSolidColor(this, &v36, (__int64)&v37, 0LL);
                v2 = v30;
                if ( v30 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x18EDu, 0LL);
                  std::vector<D2D_RECT_F>::_Tidy((__int64)v38);
                  goto LABEL_39;
                }
                std::vector<D2D_RECT_F>::_Tidy((__int64)v38);
              }
            }
            *((_BYTE *)g_pComposition + 6501) = 1;
          }
        }
      }
      else
      {
        gsl::details::extent_type<-1>::extent_type<-1>(&X_8, v35);
        *((_QWORD *)&X_8 + 1) = v33;
        if ( (_QWORD)X_8 == -1LL || !(_QWORD)v33 && (_QWORD)X_8 )
        {
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
          __debugbreak();
        }
        v22 = CDrawingContext::FillRectanglesWithSolidColor(this, &X_8, (__int64)&v37, 0LL);
        v2 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x18C4u, 0LL);
        }
      }
LABEL_39:
      DynArrayImpl<1>::~DynArrayImpl<1>((__int64)&v33);
      CDrawingContext::PopTransformInternal(this, 0);
    }
  }
  return v2;
}
