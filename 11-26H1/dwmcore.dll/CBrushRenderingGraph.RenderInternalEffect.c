/*
 * XREFs of ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 * Callers:
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCDeviceTexture@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDeviceTexture@@@Z
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?As3DHomogeneous@Matrix3x3@@QEBA?AVCMILMatrix@@XZ
 *     ?ConfigureIntermediateFromBackdropInput@CBrushRenderingGraph@@KAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ConfigureIntermediateFromInput@CBrushRenderingGraph@@IEBAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCGeometryOnlyDrawListBrush@@V1@@@SAXPEAX@Z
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
        struct CDrawingContext *a2,
        struct EffectStage *a3,
        const struct CBrushRenderingGraph::IntermediateConfigurationInputs *a4,
        struct EffectInput *a5)
{
  __m128 v5; // xmm2
  struct EffectInput *v6; // r13
  __int64 v7; // rbx
  char *v9; // r12
  __int64 v11; // xmm1_8
  __int128 v12; // xmm0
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
  _QWORD *v24; // rcx
  float v25; // xmm0_4
  _QWORD *v26; // rax
  struct CDrawListCache *v27; // rdi
  CDrawingContext *v28; // rcx
  signed __int32 v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // rdx^4
  float *v33; // rax
  unsigned int v34; // eax
  unsigned __int64 v36; // [rsp+38h] [rbp-D0h] BYREF
  struct CDrawListCache *v37; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *lpMem; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID lpMem_8[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A8h]
  __int64 v41; // [rsp+70h] [rbp-98h]
  struct EffectInput *v42; // [rsp+98h] [rbp-70h] BYREF
  float v43; // [rsp+A0h] [rbp-68h] BYREF
  float v44; // [rsp+A4h] [rbp-64h]
  float v45; // [rsp+A8h] [rbp-60h]
  float v46; // [rsp+ACh] [rbp-5Ch]
  __int64 v47; // [rsp+B0h] [rbp-58h]
  __m128i v48; // [rsp+C8h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-30h]
  __m128i v50; // [rsp+E8h] [rbp-20h]
  __m128i v51; // [rsp+F8h] [rbp-10h]
  int v52; // [rsp+108h] [rbp+0h]
  const struct CBrushRenderingGraph::IntermediateConfigurationInputs *v54; // [rsp+190h] [rbp+88h] BYREF

  v54 = a4;
  v5 = *(__m128 *)a4;
  v6 = a5;
  v7 = 0LL;
  v9 = (char *)a5 + 48;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v48 = _mm_load_si128((const __m128i *)&_xmm);
  v51 = _mm_load_si128((const __m128i *)&_xmm);
  v11 = *((_QWORD *)a4 + 4);
  v50 = _mm_load_si128((const __m128i *)&_xmm);
  v12 = *((_OWORD *)a4 + 1);
  v52 = 10666;
  v41 = v11;
  v40 = v12;
  lpMem = 0LL;
  *(float *)&v11 = 1.0 / v5.m128_f32[0];
  v37 = 0LL;
  v36 = 0LL;
  v47 = 0LL;
  v42 = a5;
  v43 = 1.0;
  v44 = 1.0;
  *(__m128 *)lpMem_8 = v5;
  v45 = 1.0 / v5.m128_f32[0];
  v5.m128_f32[0] = _mm_shuffle_ps(v5, v5, 85).m128_f32[0];
  v46 = 1.0 / v5.m128_f32[0];
  *(_QWORD *)((char *)a5 + 84) = 0LL;
  *((_DWORD *)v6 + 23) = 1065353216;
  *((_DWORD *)v6 + 24) = 1065353216;
  *(_DWORD *)v9 = v11;
  *(_QWORD *)(v9 + 4) = 0LL;
  *((float *)v9 + 4) = 1.0 / v5.m128_f32[0];
  *((_DWORD *)v9 + 3) = 0;
  *((_DWORD *)v9 + 5) = 0;
  *((_DWORD *)v9 + 8) = 1065353216;
  *((float *)v9 + 6) = 0.0 - (float)(*(float *)&v11 * 0.0);
  *((float *)v9 + 7) = 0.0 - (float)((float)(1.0 / v5.m128_f32[0]) * 0.0);
  Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v37);
  v13 = CDrawListCache::InternalCreate(1, &v37);
  updated = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1F1u, 0LL);
    goto LABEL_25;
  }
  v16 = *((_DWORD *)a3 + 1);
  if ( v16 )
  {
    do
    {
      v17 = (char *)a3 + 112 * (unsigned int)v7 + 8;
      *(_QWORD *)&v40 = v17;
      if ( v17[44] && v17[105] && v16 == 1 )
      {
        CBrushRenderingGraph::ConfigureIntermediateFromBackdropInput(
          (const struct CBrushRenderingGraph::IntermediateConfigurationInputs *)lpMem_8,
          (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)&v42);
      }
      else
      {
        CBrushRenderingGraph::ConfigureIntermediateFromInput(
          v14,
          (const struct CBrushRenderingGraph::IntermediateConfigurationInputs *)lpMem_8,
          (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)&v42);
      }
      v16 = *((_DWORD *)a3 + 1);
      LODWORD(v7) = v7 + 1;
    }
    while ( (unsigned int)v7 < v16 );
  }
  v18 = Matrix3x3::As3DHomogeneous(v9, (__int64)lpMem_8);
  v19 = (unsigned int *)&v43;
  v20 = (unsigned int *)*((_QWORD *)v54 + 3);
  v48 = *(__m128i *)v18;
  if ( v20 )
  {
    v19 = v20;
  }
  si128 = *(__m128i *)(v18 + 16);
  v50 = *(__m128i *)(v18 + 32);
  v51 = *(__m128i *)(v18 + 48);
  v52 = *(_DWORD *)(v18 + 64);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
  v21 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 2) + 16LL))((char *)a2 + 16);
  LODWORD(lpMem_8[1]) = 32;
  lpMem_8[0] = "DWM Internal Effect intermediate";
  v22 = CDrawingContext::PushOffScreenRenderingLayer(
          (__int64)a2,
          (struct CResourceTag *)lpMem_8,
          v19,
          *(_DWORD *)(v21 + 8),
          (unsigned int)(v20 != 0LL) + 3,
          &v36);
  updated = v22;
  if ( v22 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x221u, 0LL);
    goto LABEL_24;
  }
  v23 = CDrawingContext::PushTransformInternal((const void **)a2, 0LL, (const struct CMILMatrix *)&v48, 0, 1);
  updated = v23;
  if ( v23 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x224u, 0LL);
    goto LABEL_23;
  }
  lpMem_8[1] = 0LL;
  lpMem_8[0] = &lpMem;
  LOBYTE(v40) = 1;
  updated = CGeometryOnlyDrawListBrush::Create((struct CGeometryOnlyDrawListBrush **)&lpMem_8[1]);
  if ( (_BYTE)v40 )
  {
    v24 = *(_QWORD **)lpMem_8[0];
    *(_QWORD *)lpMem_8[0] = lpMem_8[1];
    if ( v24 )
    {
      CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v24);
    }
  }
  if ( updated < 0 )
  {
    v34 = 553;
    goto LABEL_22;
  }
  v25 = v43 / v45;
  v26 = lpMem;
  lpMem_8[0] = 0LL;
  *((_DWORD *)lpMem + 12) = 0;
  v27 = v37;
  *((_BYTE *)v26 + 52) = 1;
  *(float *)&lpMem_8[1] = v25;
  *((float *)&lpMem_8[1] + 1) = v44 / v46;
  *((_OWORD *)v26 + 2) = *(_OWORD *)lpMem_8;
  updated = CBrushRenderingGraph::UpdateDrawListCache(this, a2, (const struct CDrawListBrush *)lpMem, a3, 0, v27);
  if ( updated < 0 )
  {
    v34 = 565;
    goto LABEL_22;
  }
  updated = CDrawListCache::Render((__int64)v27, a2, (__m128 *)&v48, 1.0, 5);
  if ( updated < 0 )
  {
    v34 = 570;
LABEL_22:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, v34, 0LL);
    CDrawingContext::PopTransformInternal(a2, 1);
LABEL_23:
    CDrawingContext::PopLayer(a2);
LABEL_24:
    v7 = v36;
    goto LABEL_25;
  }
  CDrawingContext::PopTransformInternal(a2, 1);
  v29 = CDrawingContext::PopLayer(v28);
  updated = v29;
  if ( v29 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x241u, 0LL);
    goto LABEL_24;
  }
  v7 = v36;
  LOBYTE(v40) = 0;
  *(_OWORD *)lpMem_8 = 0LL;
  wil::com_ptr_t<CDeviceTexture,wil::err_returncode_policy>::operator=(
    (__int64 *)&lpMem_8[1],
    (v36 + 8) & ((unsigned __int128)-(__int128)v36 >> 64));
  CDrawListBitmap::operator=((__int64 *)v6, (__int64 *)lpMem_8);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&lpMem_8[1]);
  wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>((__int64 *)lpMem_8);
  v30 = *((_QWORD *)v6 + 1);
  LODWORD(v31) = 0;
  v32 = 0;
  if ( v30 )
  {
    v31 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, const struct CBrushRenderingGraph::IntermediateConfigurationInputs **))(*(_QWORD *)v30 + 32LL))(
                       v30,
                       &v54);
    v32 = HIDWORD(v31);
  }
  *(LPVOID *)((char *)lpMem_8 + 4) = 0LL;
  *(float *)lpMem_8 = 1.0 / (float)(int)v31;
  *((float *)&lpMem_8[1] + 1) = 1.0 / (float)v32;
  *(float *)&v40 = 0.0 - (float)(*(float *)lpMem_8 * 0.0);
  *((float *)&v40 + 1) = 0.0 - (float)(*((float *)&lpMem_8[1] + 1) * 0.0);
  v33 = Matrix3x3::operator*((float *)v9, (float *)&v42, (float *)lpMem_8);
  *(_OWORD *)v9 = *(_OWORD *)v33;
  *((_OWORD *)v9 + 1) = *((_OWORD *)v33 + 1);
  *((float *)v9 + 8) = v33[8];
  *((_DWORD *)v6 + 10) |= *((_DWORD *)v27 + 18) & 0x278;
LABEL_25:
  Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v37);
  if ( lpMem )
  {
    CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(lpMem);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)updated;
}
