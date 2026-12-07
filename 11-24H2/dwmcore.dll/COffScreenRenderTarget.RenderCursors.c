/*
 * XREFs of ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderTargetDirty@CMagnifierRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@PEBUCursorVisualData@@@?$vector@PEBUCursorVisualData@@V?$allocator@PEBUCursorVisualData@@@std@@@std@@AEAAPEAPEBUCursorVisualData@@QEAPEBU2@$$QEAPEBU2@@Z
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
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
        const struct _D3DCOLORVALUE *a4)
{
  __int64 v6; // rcx
  CExcludeVisualReference **v7; // rdi
  CExcludeVisualReference *v8; // rbx
  CExcludeVisualReference **v9; // r15
  CExcludeVisualReference *v10; // rsi
  struct CVisual *VisualNoRef; // rdx
  CExcludeVisualReference **v12; // rsi
  __int64 v13; // r12
  int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  CExcludeVisualReference **i; // r12
  CExcludeVisualReference *v21; // rbx
  struct CVisual *v22; // rax
  __int64 v23; // rcx
  struct CVisualTree *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  COcclusionContext *v27; // r9
  int v28; // eax
  CDrawingContext *v29; // rcx
  CDrawingContext *v30; // rcx
  __int64 v32; // [rsp+48h] [rbp-59h] BYREF
  CExcludeVisualReference *v33; // [rsp+50h] [rbp-51h]
  __int128 v34; // [rsp+58h] [rbp-49h] BYREF
  CExcludeVisualReference **v35; // [rsp+68h] [rbp-39h]
  _OWORD v36[4]; // [rsp+78h] [rbp-29h] BYREF
  int v37; // [rsp+B8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  CExcludeVisualReference *v39; // [rsp+108h] [rbp+67h] BYREF
  struct MilRenderOptions *v40; // [rsp+118h] [rbp+77h]
  _OWORD *p_r; // [rsp+120h] [rbp+7Fh]

  p_r = (_OWORD *)&a4->r;
  v40 = a3;
  if ( *((_DWORD *)this + 49) != 1 )
  {
    return 0LL;
  }
  v6 = *((_QWORD *)this + 3);
  v7 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  CComposition::GetCursorVisuals(v6, &v32);
  v8 = v33;
  v9 = (CExcludeVisualReference **)*((_QWORD *)&v34 + 1);
  v10 = (CExcludeVisualReference *)((char *)v33 + 48 * v32);
  while ( v8 != v10 )
  {
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v8);
    if ( VisualNoRef
      && (*(unsigned __int8 (__fastcall **)(COffScreenRenderTarget *, struct CVisual *))(*(_QWORD *)this + 328LL))(
           this,
           VisualNoRef) )
    {
      v39 = v8;
      if ( v9 == v7 )
      {
        std::vector<CursorVisualData const *>::_Emplace_reallocate<CursorVisualData const *>((__int64)&v34, v9, &v39);
        v7 = v35;
        v9 = (CExcludeVisualReference **)*((_QWORD *)&v34 + 1);
      }
      else
      {
        *v9++ = v8;
        *((_QWORD *)&v34 + 1) = v9;
      }
    }
    v8 = (CExcludeVisualReference *)((char *)v8 + 48);
  }
  v12 = (CExcludeVisualReference **)v34;
  if ( (CExcludeVisualReference **)v34 == v9 )
  {
LABEL_29:
    if ( v12 )
    {
      std::_Deallocate<16,0>(v12, ((char *)v7 - (char *)v12) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return 0LL;
  }
  CComposition::ShowHideCursors(*((CComposition **)this + 3), 1);
  v13 = 0LL;
LABEL_12:
  LODWORD(v39) = v13;
  if ( (unsigned int)v13 >= *((_DWORD *)this + 656) )
  {
    CComposition::RestoreCursors(*((CComposition **)this + 3));
    goto LABEL_29;
  }
  v14 = (*(__int64 (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 320LL))(this);
  v15 = *(_QWORD *)(*((_QWORD *)this + 325) + 8 * v13);
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 144LL))(v15);
  v17 = CDrawingContext::BeginFrame(
          (__int64)a2,
          (__int64 *)((v16 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v16 >> 64)),
          0LL,
          p_r,
          v14,
          0LL);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      522LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\offscreenrendertarget.cpp",
      (const char *)(unsigned int)v17);
  }
  else
  {
    v19 = CDrawingContext::PushRenderOptionsInternal(a2, 0LL, v40, 1);
    v18 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        528LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\offscreenrendertarget.cpp",
        (const char *)(unsigned int)v19);
      v30 = a2;
    }
    else
    {
      for ( i = v12; ; ++i )
      {
        if ( i == v9 )
        {
          CDrawingContext::PopRenderOptionsInternal(a2, 1);
          CDrawingContext::EndFrame(v29);
          v13 = (unsigned int)((_DWORD)v39 + 1);
          goto LABEL_12;
        }
        v21 = *i;
        v22 = CExcludeVisualReference::GetVisualNoRef(*i);
        v23 = *(_QWORD *)this;
        v24 = (struct CVisualTree *)*((_QWORD *)v21 + 3);
        v37 = 0;
        if ( (*(unsigned __int8 (__fastcall **)(COffScreenRenderTarget *, struct CVisual *, _OWORD *))(v23 + 336))(
               this,
               v22,
               v36) )
        {
          *((_OWORD *)a2 + 6) = v36[0];
          *((_OWORD *)a2 + 7) = v36[1];
          *((_OWORD *)a2 + 8) = v36[2];
          *((_OWORD *)a2 + 9) = v36[3];
          *((_DWORD *)a2 + 40) = v37;
          *((_BYTE *)a2 + 8064) = CMILMatrix::IsIdentity<0>((__int64)a2 + 96, v25, v26, 0LL);
          v28 = CDrawingContext::DrawVisualTree(
                  a2,
                  v24,
                  (float *)&TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::sc_rcInfinite,
                  v27,
                  (int)v27,
                  (char)v27,
                  v27);
          v18 = v28;
          if ( v28 < 0 )
          {
            break;
          }
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        549LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\offscreenrendertarget.cpp",
        (const char *)(unsigned int)v28);
      CDrawingContext::PopRenderOptionsInternal(a2, 1);
    }
    CDrawingContext::EndFrame(v30);
  }
  CComposition::RestoreCursors(*((CComposition **)this + 3));
  if ( v12 )
  {
    std::_Deallocate<16,0>(v12, ((char *)v7 - (char *)v12) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return v18;
}
