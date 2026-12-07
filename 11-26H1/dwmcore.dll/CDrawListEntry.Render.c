/*
 * XREFs of ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callers:
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCBatchCommand@@@std@@QEBAXPEAVCBatchCommand@@@Z
 *     ?AddCpuClipAntialiasDrawList@CDrawingContext@@QEAAJPEAVCDrawListEntry@@@Z
 *     ?CanUseWarpFastPath@CDrawListEntry@@IEBA_NPEAVCDrawingContext@@AEBVCMILMatrix@@W4Enum@BlendMode@@@Z
 *     ?ComputeVertexColor@CDrawListEntry@@QEBA?AU_D3DCOLORVALUE@@M@Z
 *     ?CreateBatchCommand@CDrawListBatchManager@@QEAAJPEAPEAVCBatchCommand@@@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetLargestOccluder@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NHPEAV2@@Z
 *     ?GetOcclusion@CDrawingContext@@QEBAPEBVCOcclusionContext@@XZ
 *     ?GetWorldBounds@CMegaRectBatchCommand@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HasClipPlanes@CDrawingContext@@QEBA_NXZ
 *     ?HasLighting@CLightStack@@QEBA_NXZ
 *     ?InitializeForRendering@CBatchCommand@@QEAAXPEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@_N@Z
 *     ?InitializeMegaRectVisibleRegion@CMegaRectBatchCommand@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?OccludeBy@CMegaRectBatchCommand@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RealizePrimitive@CReconstructableDrawListEntry@@QEAAJXZ
 *     ?RetrieveCurrentLightBufferForContextNoRef@CLightStack@@QEAAJPEAVCDrawingContext@@PEBVCMILMatrix@@PEAPEAVCHwLightCollectionBuffer@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubmitRenderCommand@CD2DContext@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@PEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?TryGetClipPlaneInfo@CDrawingContext@@QEBAPEAVClipPlaneInfoRef@@XZ
 *     ?UpdatePremultipliedColor@CDrawListPrimitive@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawListEntry::Render(
        struct CDrawListEntry *a1,
        __int64 a2,
        struct CHwLightCollectionBuffer *a3,
        float a4,
        int a5)
{
  bool v5; // zf
  float v8; // xmm7_4
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // r12d
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // eax
  int v16; // ebx
  float v17; // xmm6_4
  __int64 v18; // rcx
  __m128 v19; // xmm1
  int v20; // eax
  unsigned int BatchCommand; // r14d
  bool CanUseWarpFastPath; // al
  __int64 v23; // r13
  char v24; // r15
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int *v27; // rbx
  const struct COcclusionContext *Occlusion; // r15
  int v29; // eax
  const struct _D3DCOLORVALUE *v30; // rax
  CDrawListPrimitive *v31; // r9
  CLightStack *v32; // rcx
  int CurrentLightBufferForContextNoRef; // eax
  __int64 v34; // rcx
  int v35; // eax
  CDrawingContext *v36; // rcx
  struct CHwLightCollectionBuffer *v37; // r8
  struct ClipPlaneInfoRef *ClipPlaneInfo; // r9
  __int64 v39; // rcx
  CBatchCommand *v40; // [rsp+30h] [rbp-50h] BYREF
  struct CHwLightCollectionBuffer *v41[2]; // [rsp+38h] [rbp-48h] BYREF
  struct _D3DCOLORVALUE v42; // [rsp+48h] [rbp-38h] BYREF
  char v43; // [rsp+58h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v5 = *((_BYTE *)a1 + 64) >= 0;
  v8 = a4;
  v41[0] = a3;
  if ( !v5 )
  {
    v9 = D2DInterpolationModeFromMilInterpolationMode(*(_DWORD *)(a2 + 232));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, v9);
  }
  v11 = (*(__int64 (__fastcall **)(struct CDrawListEntry *))(*(_QWORD *)a1 + 32LL))(a1);
  if ( v11 == 2 )
  {
    v12 = CDrawingContext::AddCpuClipAntialiasDrawList((CDrawingContext *)a2, a1);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        203LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
    return 0LL;
  }
  v15 = *((_DWORD *)a1 + 16);
  if ( (v15 & 0x800) != 0 )
  {
    if ( *((float *)a1 + 15) == 0.0 )
    {
      v16 = (v15 & 1) != 0 ? 5 : 15;
    }
    else
    {
      v16 = 19;
    }
    v17 = FLOAT_1_0;
    v8 = FLOAT_1_0;
  }
  else
  {
    v17 = FLOAT_1_0;
    if ( a4 != 1.0
      || (v18 = *((_QWORD *)a1 + 5)) != 0
      && (v19 = (__m128)_mm_loadu_si128((const __m128i *)(v18 + 72)),
          COERCE_FLOAT(COERCE_UNSIGNED_INT(_mm_shuffle_ps(v19, v19, 255).m128_f32[0] - 1.0) & _xmm) >= 0.0000011920929) )
    {
      v16 = a5;
    }
    else
    {
      v16 = a5;
      if ( !a5 && (v15 & 1) != 0 )
      {
        v16 = 5;
      }
    }
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 3) + 48LL))(*((_QWORD *)a1 + 3), a2);
  BatchCommand = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      240LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
      (const char *)(unsigned int)v20);
    return BatchCommand;
  }
  CanUseWarpFastPath = CDrawListEntry::CanUseWarpFastPath((__int64)a1, a2);
  v23 = *(_QWORD *)(a2 + 32);
  v24 = CanUseWarpFastPath;
  v40 = 0LL;
  *(_QWORD *)&v42.b = 0LL;
  *(_QWORD *)&v42.r = &v40;
  v43 = 1;
  BatchCommand = CDrawListBatchManager::CreateBatchCommand(
                   (CDrawListBatchManager *)(v23 + 24),
                   (struct CBatchCommand **)&v42.b);
  wil::details::out_param_t<std::unique_ptr<CBatchCommand>>::~out_param_t<std::unique_ptr<CBatchCommand>>((__int64)&v42);
  if ( (BatchCommand & 0x80000000) != 0 )
  {
    v25 = BatchCommand;
    v26 = 247LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
      (const char *)v25);
    std::unique_ptr<CBatchCommand>::~unique_ptr<CBatchCommand>(&v40);
    return BatchCommand;
  }
  CBatchCommand::InitializeForRendering((__int64)v40, a1, v16, v8, (__int64)v41[0], v24);
  if ( v11 == 1 )
  {
    v27 = (int *)v40;
    if ( *(_DWORD *)v40 == 4 )
    {
      *(_OWORD *)v41 = 0LL;
      CDrawingContext::GetClipBoundsWorld(a2, (float *)v41);
      CMegaRectBatchCommand::InitializeMegaRectVisibleRegion((__int64)v27, (float *)v41);
      v41[1] = 0LL;
      v41[0] = 0LL;
      Occlusion = CDrawingContext::GetOcclusion((CDrawingContext *)a2);
      if ( Occlusion && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a2 + 16) + 8LL))(a2 + 16) )
      {
        *(struct _D3DCOLORVALUE *)&v42.r = 0LL;
        CMegaRectBatchCommand::GetWorldBounds((__int64)v27, (__m128 *)&v42);
        v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a2 + 16) + 8LL))(a2 + 16);
        COcclusionContext::GetLargestOccluder((__int64)Occlusion, (__m128 *)&v42, 1, v29, (struct D2D_RECT_F *)v41);
      }
      CMegaRectBatchCommand::OccludeBy((__int64)v27, (__m128 *)v41);
    }
    else if ( !v24 )
    {
      v35 = CReconstructableDrawListEntry::RealizePrimitive(a1);
      BatchCommand = v35;
      if ( v35 < 0 )
      {
        v26 = 289LL;
LABEL_44:
        v25 = (unsigned int)v35;
        goto LABEL_45;
      }
    }
  }
  if ( *((_QWORD *)a1 + 5) )
  {
    v30 = CDrawListEntry::ComputeVertexColor(a1, &v42, v17);
    CDrawListPrimitive::UpdatePremultipliedColor(v31, v30);
  }
  v41[0] = 0LL;
  if ( CLightStack::HasLighting((CLightStack *)(a2 + 416)) )
  {
    CurrentLightBufferForContextNoRef = CLightStack::RetrieveCurrentLightBufferForContextNoRef(
                                          v32,
                                          (struct CDrawingContext *)a2,
                                          (const struct CMILMatrix *)(a2 + 88),
                                          v41);
    v13 = CurrentLightBufferForContextNoRef;
    if ( CurrentLightBufferForContextNoRef < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        301LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentry.cpp",
        (const char *)(unsigned int)CurrentLightBufferForContextNoRef);
      if ( v40 )
      {
        std::default_delete<CBatchCommand>::operator()(v34, v40);
      }
      return v13;
    }
  }
  if ( CDrawingContext::HasClipPlanes((CDrawingContext *)a2) )
  {
    ClipPlaneInfo = CDrawingContext::TryGetClipPlaneInfo(v36);
  }
  v35 = CD2DContext::SubmitRenderCommand((CD2DContext *)(v23 + 16), (int **)&v40, v37, ClipPlaneInfo);
  BatchCommand = v35;
  if ( v35 < 0 )
  {
    v26 = 313LL;
    goto LABEL_44;
  }
  if ( v40 )
  {
    std::default_delete<CBatchCommand>::operator()(v39, v40);
  }
  return 0LL;
}
