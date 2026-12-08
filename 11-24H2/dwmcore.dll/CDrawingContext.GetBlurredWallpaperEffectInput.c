/*
 * XREFs of ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callers:
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 *     ?GetBrushParameters@CBlurredWallpaperBackdropBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??$IsIdentity@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VisualWorldTransform@@@details@wil@@QEAA_NXZ
 *     ?CalcWorldTransformFromResolvedParent@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?EnsureAncestorTransforms@CVisualTree@@QEBAJPEBVCVisual@@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?EnsureWorldTransformForBviPath@CVisual@@QEBAJAEBVCVisualTreePath@@PEAVCMILMatrix@@@Z
 *     ?FindSlot@AllocatedStorage@CSparseStorage@@AEBAPEAVDataInfo@2@I@Z
 *     ?GetBlurredWallpaperSurface@CVisual@@QEBAPEAVCVisualSurface@@XZ
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 *     ?GetExplicitRealizationSizeCVI@CVisualSurface@@QEBAJPEAUD2D_VECTOR_2F@@PEAPEAVCCachedVisualImage@@@Z
 *     ?GetRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@EffectInput@@SAXPEAU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEffectInputToTransparentBlack@CDrawingContext@@AEBAXAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::GetBlurredWallpaperEffectInput(
        const struct CVisualTree **this,
        const struct D2D_SIZE_F *a2,
        struct EffectInput *a3)
{
  const struct D2D_SIZE_F *v5; // r13
  CDrawingContext *v6; // rcx
  struct CComposition *v7; // rax
  CVisual **v8; // rbx
  CVisual **DesktopTree; // r12
  unsigned int v10; // ebx
  struct CVisual *CurrentVisual; // rax
  __int128 **v13; // r15
  CVisual *v14; // rsi
  int v15; // esi
  __int64 v16; // rdx
  CVisual **v17; // r15
  int v18; // eax
  unsigned int v19; // r13d
  __int64 **v20; // rax
  __int64 **v21; // rax
  float width; // xmm0_4
  float height; // xmm1_4
  CSparseStorage::AllocatedStorage *v24; // rcx
  __m128i v25; // xmm1
  int v26; // eax
  float left; // xmm7_4
  float top; // xmm10_4
  float bottom; // xmm9_4
  float right; // xmm6_4
  CVisualSurface *BlurredWallpaperSurface; // rbx
  int ExplicitRealizationSizeCVI; // eax
  float *v33; // rax
  float v34; // xmm6_4
  FLOAT v35; // xmm7_4
  float v36; // xmm2_4
  float v37; // xmm6_4
  int v38; // eax
  __int128 v39; // xmm1
  struct D2D_SIZE_U *v40; // rbx
  __int64 *v41; // rax
  int v42; // eax
  const struct RenderTargetInfo *v43; // rax
  __int64 v44; // rax
  __int128 v45; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v46; // [rsp+48h] [rbp-C0h]
  __int128 v47; // [rsp+58h] [rbp-B0h]
  __int128 v48; // [rsp+68h] [rbp-A0h]
  int v49; // [rsp+78h] [rbp-90h]
  __m256i v50; // [rsp+88h] [rbp-80h] BYREF
  __int128 v51; // [rsp+A8h] [rbp-60h]
  __int128 v52; // [rsp+B8h] [rbp-50h]
  char v53; // [rsp+C8h] [rbp-40h]
  __int16 v54; // [rsp+C9h] [rbp-3Fh]
  char v55; // [rsp+CBh] [rbp-3Dh]
  _OWORD v56[2]; // [rsp+D8h] [rbp-30h] BYREF
  int v57; // [rsp+F8h] [rbp-10h]
  struct D2D_RECT_F v58; // [rsp+100h] [rbp-8h] BYREF
  float v59; // [rsp+110h] [rbp+8h]
  float v60; // [rsp+114h] [rbp+Ch]
  struct CCachedVisualImage *v61[2]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v62; // [rsp+128h] [rbp+20h] BYREF
  int v63; // [rsp+138h] [rbp+30h]
  int v64; // [rsp+13Ch] [rbp+34h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  *(_QWORD *)&v58.left = a2;
  v5 = a2;
  EffectInput::Reset(a3);
  v7 = g_pComposition;
  *((_BYTE *)a3 + 44) = 1;
  *((_BYTE *)a3 + 104) = 1;
  *((_BYTE *)a3 + 106) = 1;
  v8 = (CVisual **)*((_QWORD *)v7 + 92);
  if ( v8 )
  {
    DesktopTree = (CVisual **)CVisual::GetDesktopTree(*((CVisual **)v7 + 92));
    if ( !DesktopTree )
    {
      v10 = -2003292412;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1828LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
        (const char *)0x88982F04LL);
      return v10;
    }
    v49 = 10666;
    v45 = _xmm;
    v46 = _xmm;
    v47 = _xmm;
    v48 = *(__int128 *)&_xmm.r;
    CurrentVisual = CDrawingContext::GetCurrentVisual((CDrawingContext *)this);
    v13 = (__int128 **)this[996];
    v14 = CurrentVisual;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)*v13 + 1) + 184LL))(*((_QWORD *)*v13 + 1)) )
    {
      v15 = CVisual::EnsureWorldTransformForBviPath(v14, v13, (struct CMILMatrix *)&v45);
      if ( v15 < 0 )
      {
        v16 = 1839LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
          (const char *)(unsigned int)v15);
        return (unsigned int)v15;
      }
    }
    else
    {
      v17 = (CVisual **)CVisual::GetDesktopTree(v14);
      if ( v17 )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_VisualWorldTransform>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VisualWorldTransform>::GetImpl'::`2'::impl) )
        {
          v18 = CVisualTree::EnsureAncestorTransforms(v17, (CVisual **)v14);
          v19 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1850LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
              (const char *)(unsigned int)v18);
            return v19;
          }
          v20 = CVisual::EnsureTreeData(v14, (const struct CVisualTree *)v17);
          CVisual::CalcWorldTransformFromResolvedParent(v14, (const struct CVisualTree *)v17, (RTL_SRWLOCK *)v20);
          v5 = *(const struct D2D_SIZE_F **)&v58.left;
        }
        v15 = CVisual::EnsureWorldTransform(v14, (const struct CVisualTree *)v17, (struct CMILMatrix *)&v45, 0LL, 0LL);
        if ( v15 < 0 )
        {
          v16 = 1857LL;
          goto LABEL_8;
        }
      }
      else
      {
        v15 = CVisual::EnsureWorldTransform(v14, this[993], (struct CMILMatrix *)&v45, 0LL, 0LL);
        if ( v15 < 0 )
        {
          v16 = 1862LL;
          goto LABEL_8;
        }
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_VisualWorldTransform>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VisualWorldTransform>::GetImpl'::`2'::impl) )
      {
        v15 = CVisualTree::EnsureAncestorTransforms(DesktopTree, v8);
        if ( v15 < 0 )
        {
          v16 = 1869LL;
          goto LABEL_8;
        }
        v21 = CVisual::EnsureTreeData((CVisual *)v8, (const struct CVisualTree *)DesktopTree);
        CVisual::CalcWorldTransformFromResolvedParent(
          (CVisual *)v8,
          (const struct CVisualTree *)DesktopTree,
          (RTL_SRWLOCK *)v21);
      }
    }
    width = v5->width;
    height = v5->height;
    v58.left = 0.0;
    v58.top = 0.0;
    v58.right = width + 0.0;
    v58.bottom = height + 0.0;
    *(_OWORD *)v61 = DirectX::g_XMZero;
    CMILMatrix::Transform2DBoundsHelper<1>((__int64)&v45, &v58, (float *)v61);
    v24 = v8[28];
    if ( (*((_DWORD *)v24 + 1) & 0x10000) != 0 )
    {
      v25 = *(__m128i *)((char *)CSparseStorage::AllocatedStorage::FindSlot(v24, 16) + 4);
      v26 = _mm_cvtsi128_si32(v25);
    }
    else
    {
      v25 = 0LL;
      v26 = 0;
    }
    v55 = 0;
    *(__m128i *)v61 = v25;
    left = (float)v26;
    v53 = -86;
    top = (float)v25.m128i_i32[1];
    bottom = (float)_mm_cvtsi128_si32(_mm_srli_si128(v25, 12));
    v54 = 41;
    right = (float)_mm_srli_si128(v25, 8).m128i_i32[0];
    *(_OWORD *)v50.m256i_i8 = _xmm;
    *(_OWORD *)&v50.m256i_u64[2] = _xmm;
    v58.bottom = bottom;
    v58.left = (float)v26;
    v58.top = (float)v25.m128i_i32[1];
    v58.right = right;
    v51 = _xmm;
    v52 = *(__int128 *)&_xmm.r;
    v15 = CVisual::EnsureWorldTransform(
            (CVisual *)v8,
            (const struct CVisualTree *)DesktopTree,
            (struct CMILMatrix *)&v50,
            0LL,
            0LL);
    if ( v15 < 0 )
    {
      v16 = 1887LL;
      goto LABEL_8;
    }
    if ( !CMILMatrix::IsIdentity<1>((__int64)&v50) )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v50, &v58, &v58.left);
      bottom = v58.bottom;
      right = v58.right;
      top = v58.top;
      left = v58.left;
    }
    BlurredWallpaperSurface = CVisual::GetBlurredWallpaperSurface((CVisual *)v8);
    v61[0] = 0LL;
    *(_QWORD *)&v58.left = 0LL;
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)v61);
    ExplicitRealizationSizeCVI = CVisualSurface::GetExplicitRealizationSizeCVI(
                                   BlurredWallpaperSurface,
                                   (struct D2D_VECTOR_2F *)&v58,
                                   v61);
    v10 = ExplicitRealizationSizeCVI;
    if ( ExplicitRealizationSizeCVI < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1902LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
        (const char *)(unsigned int)ExplicitRealizationSizeCVI);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v61);
      return v10;
    }
    v50.m256i_i64[0] = v45;
    v50.m256i_i32[2] = HIDWORD(v45);
    v50.m256i_i64[3] = v48;
    LODWORD(v51) = HIDWORD(v48);
    *(__int64 *)((char *)&v50.m256i_i64[1] + 4) = v46;
    v50.m256i_i32[5] = HIDWORD(v46);
    v63 = LODWORD(left) ^ _xmm;
    v64 = LODWORD(top) ^ _xmm;
    v62 = *(_OWORD *)&_xmm;
    v33 = Matrix3x3::operator*((float *)v50.m256i_i32, (float *)&v45, (float *)&v62);
    v58.right = 0.0;
    v34 = right - left;
    v35 = v58.left;
    v36 = v58.left / v34;
    v37 = v58.top;
    v58.top = 0.0;
    v58.left = v36 / v58.left;
    v58.bottom = (float)(v37 / (float)(bottom - top)) / v37;
    v59 = 0.0 - (float)(v58.left * 0.0);
    v60 = 0.0 - (float)(v58.bottom * 0.0);
    Matrix3x3::operator*(v33, (float *)v56, &v58.left);
    *(_QWORD *)((char *)a3 + 84) = 0LL;
    *((FLOAT *)a3 + 23) = v35;
    *((float *)a3 + 24) = v37;
    v38 = v57;
    v39 = v56[1];
    v40 = (struct D2D_SIZE_U *)v61[0];
    *((_OWORD *)a3 + 3) = v56[0];
    *((_OWORD *)a3 + 4) = v39;
    *((_DWORD *)a3 + 20) = v38;
    v41 = (__int64 *)CDrawListBitmap::CDrawListBitmap(
                       (CDrawListBitmap *)&v62,
                       (struct IBitmapResource *)((unsigned __int64)&v40[9] & ((unsigned __int128)-(__int128)(unsigned __int64)v40 >> 64)));
    CDrawListBitmap::operator=((__int64)a3, v41);
    CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v62);
    v42 = *((_DWORD *)a3 + 10) | 0x200;
    *((_DWORD *)a3 + 10) = v42;
    if ( this[26] )
    {
      *((_DWORD *)a3 + 10) = v42 | 0x40;
    }
    if ( g_LockAndReadBlurredWallpaperBackdropTexture )
    {
      *(_QWORD *)&v58.left = 0LL;
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&v58);
      v43 = (const struct RenderTargetInfo *)(*((__int64 (__fastcall **)(const struct CVisualTree **))this[3] + 2))(this + 3);
      if ( (int)CCachedVisualImage::GetRenderTargetBitmap(v40, v43, (struct IRenderTargetBitmap **)&v58) >= 0 )
      {
        v44 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v58.left + 144LL))(*(_QWORD *)&v58.left);
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v44 + 112LL))(
          v44,
          (unsigned __int64)(this + 3) & -(__int64)(this != 0LL));
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v58);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v61);
  }
  else
  {
    CDrawingContext::SetEffectInputToTransparentBlack(v6, v5, a3);
    *((_DWORD *)a3 + 10) |= 0x200u;
  }
  return 0LL;
}
