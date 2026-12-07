/*
 * XREFs of ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderTargetDirty@CMagnifierRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@PEBUCursorVisualData@@@?$vector@PEBUCursorVisualData@@V?$allocator@PEBUCursorVisualData@@@std@@@std@@AEAAPEAPEBUCursorVisualData@@QEAPEBU2@$$QEAPEBU2@@Z
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?GetCursorVisuals@CComposition@@QEAA?BV?$span@$$CBUCursorVisualData@@$0?0@gsl@@XZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowHideCursors@CComposition@@IEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COffScreenRenderTarget::RenderCursors(
        COffScreenRenderTarget *this,
        struct CDrawingContext *a2,
        const struct MilRenderOptions *a3,
        struct _D3DCOLORVALUE *a4)
{
  struct _D3DCOLORVALUE *v4; // r12
  __int64 v8; // rcx
  CExcludeVisualReference *v9; // rbx
  CExcludeVisualReference *v10; // r14
  struct CVisual *VisualNoRef; // rdx
  void *v12; // rcx
  __int64 v13; // r15
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  CExcludeVisualReference **v20; // r12
  CExcludeVisualReference **i; // r14
  CExcludeVisualReference *v22; // rbx
  struct CVisual *v23; // rax
  __int64 v24; // rcx
  struct CVisualTree *v25; // rbx
  int v26; // eax
  CDrawingContext *v27; // rcx
  CDrawingContext *v28; // rcx
  gsl::details *v30; // [rsp+48h] [rbp-69h] BYREF
  CExcludeVisualReference *v31; // [rsp+50h] [rbp-61h]
  __int128 v32; // [rsp+58h] [rbp-59h] BYREF
  __int64 v33; // [rsp+68h] [rbp-49h]
  _OWORD v34[4]; // [rsp+78h] [rbp-39h] BYREF
  int v35; // [rsp+B8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  CExcludeVisualReference *v37; // [rsp+118h] [rbp+67h] BYREF
  const struct _D3DCOLORVALUE *v38; // [rsp+130h] [rbp+7Fh]

  v38 = a4;
  v4 = a4;
  if ( *((_DWORD *)this + 46) != 1 )
  {
    return 0LL;
  }
  v8 = *((_QWORD *)this + 3);
  v33 = 0LL;
  v32 = 0LL;
  CComposition::GetCursorVisuals(v8, &v30);
  v9 = v31;
  v10 = (CExcludeVisualReference *)((char *)v31 + 48 * (_QWORD)v30);
  while ( v9 != v10 )
  {
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v9);
    if ( VisualNoRef
      && (*(unsigned __int8 (__fastcall **)(COffScreenRenderTarget *, struct CVisual *))(*(_QWORD *)this + 336LL))(
           this,
           VisualNoRef) )
    {
      v37 = v9;
      if ( *((_QWORD *)&v32 + 1) == v33 )
      {
        std::vector<CursorVisualData const *>::_Emplace_reallocate<CursorVisualData const *>(
          (const void **)&v32,
          *((_BYTE **)&v32 + 1),
          (__int64 *)&v37);
      }
      else
      {
        **((_QWORD **)&v32 + 1) = v9;
        *((_QWORD *)&v32 + 1) += 8LL;
      }
    }
    v9 = (CExcludeVisualReference *)((char *)v9 + 48);
  }
  v12 = (void *)v32;
  if ( (_QWORD)v32 == *((_QWORD *)&v32 + 1) )
  {
LABEL_29:
    if ( v12 )
    {
      std::_Deallocate<16>(v12, (v33 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return 0LL;
  }
  CComposition::ShowHideCursors(*((CComposition **)this + 3), 1);
  v13 = 0LL;
  if ( !*((_DWORD *)this + 574) )
  {
LABEL_28:
    CComposition::RestoreCursors(*((CComposition **)this + 3));
    v12 = (void *)v32;
    goto LABEL_29;
  }
  while ( 1 )
  {
    v14 = (*(__int64 (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 328LL))(this);
    v15 = *(_QWORD *)(*((_QWORD *)this + 284) + 8 * v13);
    v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 144LL))(v15);
    v17 = CDrawingContext::BeginFrame(
            (__int64)a2,
            (__int64 *)((v16 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v16 >> 64)),
            0LL,
            v4,
            v14,
            0LL);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        520LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\offscreenrendertarget.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_25;
    }
    v19 = CDrawingContext::PushRenderOptionsInternal(a2, 0LL, a3, 1);
    v18 = v19;
    if ( v19 < 0 )
    {
      break;
    }
    v20 = (CExcludeVisualReference **)*((_QWORD *)&v32 + 1);
    for ( i = (CExcludeVisualReference **)v32; i != v20; ++i )
    {
      v22 = *i;
      v23 = CExcludeVisualReference::GetVisualNoRef(*i);
      v24 = *(_QWORD *)this;
      v25 = (struct CVisualTree *)*((_QWORD *)v22 + 3);
      v35 = 0;
      if ( (*(unsigned __int8 (__fastcall **)(COffScreenRenderTarget *, struct CVisual *, _OWORD *))(v24 + 344))(
             this,
             v23,
             v34) )
      {
        *(_OWORD *)((char *)a2 + 88) = v34[0];
        *(_OWORD *)((char *)a2 + 104) = v34[1];
        *(_OWORD *)((char *)a2 + 120) = v34[2];
        *(_OWORD *)((char *)a2 + 136) = v34[3];
        *((_DWORD *)a2 + 38) = v35;
        *((_BYTE *)a2 + 8064) = CMILMatrix::IsIdentity<0>((__int64)a2 + 88);
        v26 = CDrawingContext::DrawVisualTree(
                a2,
                v25,
                (__int64)&TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::sc_rcInfinite,
                0LL,
                0,
                0,
                0LL);
        v18 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            547LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\offscreenrendertarget.cpp",
            (const char *)(unsigned int)v26);
          CDrawingContext::PopRenderOptionsInternal(a2, 1);
          goto LABEL_23;
        }
      }
    }
    CDrawingContext::PopRenderOptionsInternal(a2, 1);
    CDrawingContext::EndFrame(v27);
    v13 = (unsigned int)(v13 + 1);
    if ( (unsigned int)v13 >= *((_DWORD *)this + 574) )
    {
      goto LABEL_28;
    }
    v4 = (struct _D3DCOLORVALUE *)v38;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    526LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\offscreenrendertarget.cpp",
    (const char *)(unsigned int)v19);
  v28 = a2;
LABEL_23:
  CDrawingContext::EndFrame(v28);
LABEL_25:
  CComposition::RestoreCursors(*((CComposition **)this + 3));
  if ( (_QWORD)v32 )
  {
    std::_Deallocate<16>((void *)v32, (v33 - v32) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return v18;
}
