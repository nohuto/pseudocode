/*
 * XREFs of ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 * Callers:
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?As3DHomogeneous@Matrix3x3@@QEBA?AVCMILMatrix@@XZ
 *     ?ConfigureIntermediateFromBackdropInput@CBrushRenderingGraph@@KAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ConfigureIntermediateFromInput@CBrushRenderingGraph@@IEBAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?GetSize@CDrawListBitmap@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrushRenderingGraph::RenderInternalEffect(
        CBrushRenderingGraph *this,
        __m128 *a2,
        struct EffectStage *a3,
        const struct CBrushRenderingGraph::IntermediateConfigurationInputs *a4,
        struct EffectInput *a5)
{
  __m128 v5; // xmm2
  struct EffectInput *v6; // r12
  CMILRefCountImpl *v7; // rbx
  char *v9; // r13
  __int128 v11; // xmm0
  float v12; // xmm3_4
  signed __int32 v13; // eax
  CBrushRenderingGraph *v14; // rcx
  signed __int32 updated; // esi
  unsigned int v16; // edx
  char *v17; // rax
  __int64 v18; // rax
  unsigned int *v19; // rdi
  unsigned int *v20; // rbx
  __int64 v21; // rax
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  CGeometryOnlyDrawListBrush *v24; // rcx
  float v25; // xmm0_4
  CGeometryOnlyDrawListBrush *v26; // rax
  struct CDrawListCache *v27; // rdi
  __int64 v28; // rdx
  __m128 *v29; // rcx
  __int64 v30; // r8
  signed __int32 v31; // eax
  __int64 *v32; // rax
  float *v33; // rax
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  CMILRefCountImpl *v38; // [rsp+38h] [rbp-D0h] BYREF
  struct CDrawListCache *v39; // [rsp+40h] [rbp-C8h] BYREF
  CGeometryOnlyDrawListBrush *v40; // [rsp+48h] [rbp-C0h] BYREF
  struct CDrawListBrush *v41[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v42; // [rsp+60h] [rbp-A8h]
  __int64 v43; // [rsp+70h] [rbp-98h]
  struct EffectInput *v44; // [rsp+98h] [rbp-70h] BYREF
  float v45; // [rsp+A0h] [rbp-68h] BYREF
  float v46; // [rsp+A4h] [rbp-64h]
  float v47; // [rsp+A8h] [rbp-60h]
  float v48; // [rsp+ACh] [rbp-5Ch]
  __int64 v49; // [rsp+B0h] [rbp-58h]
  __int128 v50; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v51; // [rsp+D8h] [rbp-30h]
  __int128 v52; // [rsp+E8h] [rbp-20h]
  __int128 v53; // [rsp+F8h] [rbp-10h]
  int v54; // [rsp+108h] [rbp+0h]
  const struct CBrushRenderingGraph::IntermediateConfigurationInputs *v56; // [rsp+190h] [rbp+88h] BYREF

  v56 = a4;
  v5 = *(__m128 *)a4;
  v6 = a5;
  v7 = 0LL;
  v9 = (char *)a5 + 48;
  v50 = _xmm;
  v52 = _xmm;
  v11 = *((_OWORD *)a4 + 1);
  v54 = 10666;
  v40 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v49 = 0LL;
  v44 = a5;
  v45 = 1.0;
  v46 = 1.0;
  v42 = v11;
  *(__m128 *)v41 = v5;
  v51 = _xmm;
  v53 = *(__int128 *)&_xmm.r;
  v43 = *((_QWORD *)a4 + 4);
  v12 = 1.0 / _mm_shuffle_ps(v5, v5, 85).m128_f32[0];
  v47 = 1.0 / v5.m128_f32[0];
  v48 = v12;
  *(_QWORD *)((char *)a5 + 84) = 0LL;
  *((_DWORD *)v6 + 23) = 1065353216;
  *((_DWORD *)v6 + 24) = 1065353216;
  *(_QWORD *)(v9 + 4) = 0LL;
  *(float *)v9 = 1.0 / v5.m128_f32[0];
  *((float *)v9 + 4) = v12;
  *((float *)v9 + 6) = 0.0 - (float)((float)(1.0 / v5.m128_f32[0]) * 0.0);
  *((_DWORD *)v9 + 3) = 0;
  *((_DWORD *)v9 + 5) = 0;
  *((_DWORD *)v9 + 8) = 1065353216;
  *((float *)v9 + 7) = 0.0 - (float)(v12 * 0.0);
  Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v39);
  v13 = CDrawListCache::InternalCreate(1, &v39);
  updated = v13;
  if ( v13 >= 0 )
  {
    v16 = *((_DWORD *)a3 + 1);
    if ( v16 )
    {
      do
      {
        v17 = (char *)a3 + 112 * (unsigned int)v7 + 8;
        *(_QWORD *)&v42 = v17;
        if ( v17[44] && v17[105] && v16 == 1 )
        {
          CBrushRenderingGraph::ConfigureIntermediateFromBackdropInput(
            (const struct CBrushRenderingGraph::IntermediateConfigurationInputs *)v41,
            (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)&v44);
        }
        else
        {
          CBrushRenderingGraph::ConfigureIntermediateFromInput(
            v14,
            (FLOAT *)v41,
            (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)&v44);
        }
        v16 = *((_DWORD *)a3 + 1);
        LODWORD(v7) = (_DWORD)v7 + 1;
      }
      while ( (unsigned int)v7 < v16 );
    }
    v18 = Matrix3x3::As3DHomogeneous(v9, (__int64)v41);
    v19 = (unsigned int *)&v45;
    v20 = (unsigned int *)*((_QWORD *)v56 + 3);
    v50 = *(_OWORD *)v18;
    if ( v20 )
    {
      v19 = v20;
    }
    v51 = *(_OWORD *)(v18 + 16);
    v52 = *(_OWORD *)(v18 + 32);
    v53 = *(_OWORD *)(v18 + 48);
    v54 = *(_DWORD *)(v18 + 64);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v38);
    v21 = (*(__int64 (__fastcall **)(unsigned __int16 *))(a2[1].m128_u64[1] + 16))(&a2[1].m128_u16[4]);
    LODWORD(v41[1]) = 32;
    v41[0] = (struct CDrawListBrush *)"DWM Internal Effect intermediate";
    v22 = CDrawingContext::PushOffScreenRenderingLayer(
            (__int64)a2,
            (__int64)v41,
            v19,
            *(_DWORD *)(v21 + 8),
            (unsigned int)(v20 != 0LL) + 3,
            &v38);
    updated = v22;
    if ( v22 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x221u, 0LL);
    }
    else
    {
      v23 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, (__m128 *)&v50, 0, 1);
      updated = v23;
      if ( v23 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x224u, 0LL);
      }
      else
      {
        v41[1] = 0LL;
        v41[0] = (struct CDrawListBrush *)&v40;
        LOBYTE(v42) = 1;
        updated = CGeometryOnlyDrawListBrush::Create(&v41[1]);
        if ( (_BYTE)v42 )
        {
          v24 = *(CGeometryOnlyDrawListBrush **)v41[0];
          *(_QWORD *)v41[0] = v41[1];
          if ( v24 )
          {
            CGeometryOnlyDrawListBrush::`vector deleting destructor'(v24, 1);
          }
        }
        if ( updated < 0 )
        {
          v34 = 553;
        }
        else
        {
          v25 = v45 / v47;
          v26 = v40;
          v41[0] = 0LL;
          *((_DWORD *)v40 + 12) = 0;
          v27 = v39;
          *((_BYTE *)v26 + 52) = 1;
          *(float *)&v41[1] = v25;
          *((float *)&v41[1] + 1) = v46 / v48;
          *((_OWORD *)v26 + 2) = *(_OWORD *)v41;
          updated = CBrushRenderingGraph::UpdateDrawListCache(this, (struct CDrawingContext *)a2, v40, a3, 0, v27);
          if ( updated < 0 )
          {
            v34 = 565;
          }
          else
          {
            updated = CDrawListCache::Render((__m128 *)v27, (unsigned __int64)a2, (struct ID2D1Geometry *)&v50, 1.0, 5);
            if ( updated >= 0 )
            {
              CDrawingContext::PopTransformInternal((CDrawingContext *)a2, 1);
              v31 = CDrawingContext::PopLayer(v29, v28, v30);
              updated = v31;
              if ( v31 >= 0 )
              {
                v7 = v38;
                v32 = (__int64 *)CDrawListBitmap::CDrawListBitmap(
                                   (CDrawListBitmap *)v41,
                                   (struct IBitmapRealization *)(((unsigned __int64)v38 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v38 >> 64)));
                CDrawListBitmap::operator=((__int64)v6, v32);
                CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)v41);
                CDrawListBitmap::GetSize(v6, &v56);
                *(struct CDrawListBrush **)((char *)v41 + 4) = 0LL;
                *(float *)v41 = 1.0 / (float)(int)v56;
                *((float *)&v41[1] + 1) = 1.0 / (float)SHIDWORD(v56);
                *(float *)&v42 = 0.0 - (float)(*(float *)v41 * 0.0);
                *((float *)&v42 + 1) = 0.0 - (float)(*((float *)&v41[1] + 1) * 0.0);
                v33 = Matrix3x3::operator*((float *)v9, (float *)&v44, (float *)v41);
                *(_OWORD *)v9 = *(_OWORD *)v33;
                *((_OWORD *)v9 + 1) = *((_OWORD *)v33 + 1);
                *((float *)v9 + 8) = v33[8];
                *((_DWORD *)v6 + 10) |= *((_DWORD *)v27 + 18) & 0x278;
                goto LABEL_23;
              }
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x241u, 0LL);
              goto LABEL_22;
            }
            v34 = 570;
          }
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, v34, 0LL);
        CDrawingContext::PopTransformInternal((CDrawingContext *)a2, 1);
      }
      CDrawingContext::PopLayer(a2, v35, v36);
    }
LABEL_22:
    v7 = v38;
    goto LABEL_23;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1F1u, 0LL);
LABEL_23:
  Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v39);
  if ( v40 )
  {
    CGeometryOnlyDrawListBrush::`vector deleting destructor'(v40, 1);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)updated;
}
