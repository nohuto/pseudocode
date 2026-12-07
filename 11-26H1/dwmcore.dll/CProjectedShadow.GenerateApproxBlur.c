/*
 * XREFs of ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?UpdateShadowIntermediates@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?AdjustNineGridBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVCNineGridBrush@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AdjustSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVCSurfaceBrush@@@Z
 *     ?CreateCrossFadeGraph@CProjectedShadow@@AEAAJPEAVCBrush@@0@Z
 *     ?GenerateApproxBlurIntermediate@CProjectedShadow@@CAJPEAVCDrawingContext@@MPEAPEAVIBitmapResource@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GenerateNineGridBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCNineGridBrush@@@Z
 *     ?GenerateSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCSurfaceBrush@@@Z
 *     ?GetBlurForBoundary@CProjectedShadow@@AEBAMW4Enum@ApproxBlurStageBoundary@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadow::GenerateApproxBlur(CProjectedShadow *this, struct CDrawingContext *a2)
{
  int v2; // eax
  unsigned __int32 v5; // ebx
  signed __int32 ApproxBlurIntermediate; // eax
  CResource *v7; // rcx
  struct CBrush *v8; // rbp
  struct CBrush *v9; // rsi
  float v10; // xmm1_4
  float v11; // xmm2_4
  signed __int32 v12; // eax
  struct CResource ***v13; // r8
  __int64 v14; // rdx
  signed __int32 NineGridBrush; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  struct CResource ***v18; // r8
  __int64 v19; // rdx
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  __int64 v22; // rbx
  signed __int32 CrossFadeGraph; // eax
  __int64 v24; // rcx
  signed __int32 v25; // eax
  signed __int32 v26; // eax
  signed __int32 v27; // eax
  struct CResource ***v28; // r8
  __int64 v29; // rdx
  signed __int32 v30; // eax
  signed __int32 v31; // eax
  signed __int32 v32; // eax
  CResource *v33; // rcx
  struct CResource ***v34; // r8
  __int64 v35; // rdx
  signed __int32 v36; // eax
  signed __int32 v37; // eax
  __int64 v38; // rcx
  float BlurForBoundary; // xmm0_4
  int v40; // edx
  signed __int32 v41; // eax
  CResource *v42; // rcx
  struct CResource ***v43; // r8
  __int64 v44; // rdx
  signed __int32 v45; // eax
  signed __int32 v46; // eax
  __int64 v47; // rdx
  struct CSurfaceBrush *v48; // r8
  signed __int32 SurfaceBrush; // eax
  signed __int32 v50; // eax
  char v52; // [rsp+70h] [rbp+8h] BYREF
  int v53; // [rsp+80h] [rbp+18h] BYREF
  float v54; // [rsp+88h] [rbp+20h] BYREF

  v2 = *((_DWORD *)this + 63);
  v5 = 0;
  if ( v2 == 5 )
  {
    if ( !CProjectedShadow::s_cp2xBlurAsset )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurAsset);
      ApproxBlurIntermediate = CProjectedShadow::GenerateApproxBlurIntermediate(
                                 a2,
                                 64.0,
                                 &CProjectedShadow::s_cp2xBlurAsset,
                                 CProjectedShadow::s_rc2xBlur);
      v5 = ApproxBlurIntermediate;
      if ( ApproxBlurIntermediate < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ApproxBlurIntermediate, 0x346u, 0LL);
      }
      else
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurNineGrid);
        v7 = CProjectedShadow::s_cp2xBlurSurface;
        CProjectedShadow::s_cp2xBlurSurface = 0LL;
        if ( v7 )
        {
          CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v7);
        }
      }
    }
    return v5;
  }
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0.0;
  v11 = 0.0;
  switch ( v2 )
  {
    case 2:
      if ( !CProjectedShadow::s_cpHalfBlurAsset )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cpHalfBlurAsset);
        v12 = CProjectedShadow::GenerateApproxBlurIntermediate(
                a2,
                16.0,
                &CProjectedShadow::s_cpHalfBlurAsset,
                CProjectedShadow::s_rcHalfBlur);
        v5 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x35Au, 0LL);
          return v5;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cpHalfBlurNineGrid);
      }
      v13 = (struct CResource ***)CProjectedShadow::s_cpHalfBlurNineGrid;
      if ( !CProjectedShadow::s_cpHalfBlurNineGrid )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cpHalfBlurNineGrid);
        NineGridBrush = CProjectedShadow::GenerateNineGridBrush(
                          (__int64)this,
                          v14,
                          CProjectedShadow::s_cpHalfBlurAsset,
                          (__int64)CProjectedShadow::s_rcHalfBlur,
                          (struct CResource ***)&CProjectedShadow::s_cpHalfBlurNineGrid);
        v5 = NineGridBrush;
        if ( NineGridBrush < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, NineGridBrush, 0x363u, 0LL);
          return v5;
        }
        v13 = (struct CResource ***)CProjectedShadow::s_cpHalfBlurNineGrid;
      }
      v16 = CProjectedShadow::AdjustNineGridBrush((__int64)this, (__int64)a2, v13, CProjectedShadow::s_rcHalfBlur);
      v5 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x368u, 0LL);
        return v5;
      }
      if ( !CProjectedShadow::s_cp1xBlurAsset )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp1xBlurAsset);
        v17 = CProjectedShadow::GenerateApproxBlurIntermediate(
                a2,
                32.0,
                &CProjectedShadow::s_cp1xBlurAsset,
                CProjectedShadow::s_rc1xBlur);
        v5 = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x36Fu, 0LL);
          return v5;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cp1xBlurNineGrid);
      }
      v18 = (struct CResource ***)CProjectedShadow::s_cp1xBlurNineGrid;
      if ( !CProjectedShadow::s_cp1xBlurNineGrid )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cp1xBlurNineGrid);
        v20 = CProjectedShadow::GenerateNineGridBrush(
                (__int64)this,
                v19,
                CProjectedShadow::s_cp1xBlurAsset,
                (__int64)CProjectedShadow::s_rc1xBlur,
                (struct CResource ***)&CProjectedShadow::s_cp1xBlurNineGrid);
        v5 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x378u, 0LL);
          return v5;
        }
        v18 = (struct CResource ***)CProjectedShadow::s_cp1xBlurNineGrid;
      }
      v21 = CProjectedShadow::AdjustNineGridBrush((__int64)this, (__int64)a2, v18, CProjectedShadow::s_rc1xBlur);
      v5 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x37Du, 0LL);
        return v5;
      }
      v11 = *((float *)this + 96);
      v8 = CProjectedShadow::s_cpHalfBlurNineGrid;
      v10 = v11 * 0.5;
      v9 = CProjectedShadow::s_cp1xBlurNineGrid;
      goto LABEL_27;
    case 3:
      if ( !CProjectedShadow::s_cp1xBlurAsset )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp1xBlurAsset);
        v27 = CProjectedShadow::GenerateApproxBlurIntermediate(
                a2,
                32.0,
                &CProjectedShadow::s_cp1xBlurAsset,
                CProjectedShadow::s_rc1xBlur);
        v5 = v27;
        if ( v27 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x38Cu, 0LL);
          return v5;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cp1xBlurNineGrid);
      }
      v28 = (struct CResource ***)CProjectedShadow::s_cp1xBlurNineGrid;
      if ( !CProjectedShadow::s_cp1xBlurNineGrid )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cp1xBlurNineGrid);
        v30 = CProjectedShadow::GenerateNineGridBrush(
                (__int64)this,
                v29,
                CProjectedShadow::s_cp1xBlurAsset,
                (__int64)CProjectedShadow::s_rc1xBlur,
                (struct CResource ***)&CProjectedShadow::s_cp1xBlurNineGrid);
        v5 = v30;
        if ( v30 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x395u, 0LL);
          return v5;
        }
        v28 = (struct CResource ***)CProjectedShadow::s_cp1xBlurNineGrid;
      }
      v31 = CProjectedShadow::AdjustNineGridBrush((__int64)this, (__int64)a2, v28, CProjectedShadow::s_rc1xBlur);
      v5 = v31;
      if ( v31 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x39Au, 0LL);
        return v5;
      }
      if ( !CProjectedShadow::s_cp2xBlurAsset )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurAsset);
        v32 = CProjectedShadow::GenerateApproxBlurIntermediate(
                a2,
                64.0,
                &CProjectedShadow::s_cp2xBlurAsset,
                CProjectedShadow::s_rc2xBlur);
        v5 = v32;
        if ( v32 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x3A1u, 0LL);
          return v5;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurNineGrid);
        v33 = CProjectedShadow::s_cp2xBlurSurface;
        CProjectedShadow::s_cp2xBlurSurface = 0LL;
        if ( v33 )
        {
          CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v33);
        }
      }
      v34 = (struct CResource ***)CProjectedShadow::s_cp2xBlurNineGrid;
      if ( !CProjectedShadow::s_cp2xBlurNineGrid )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurNineGrid);
        v36 = CProjectedShadow::GenerateNineGridBrush(
                (__int64)this,
                v35,
                CProjectedShadow::s_cp2xBlurAsset,
                (__int64)CProjectedShadow::s_rc2xBlur,
                (struct CResource ***)&CProjectedShadow::s_cp2xBlurNineGrid);
        v5 = v36;
        if ( v36 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x3ABu, 0LL);
          return v5;
        }
        v34 = (struct CResource ***)CProjectedShadow::s_cp2xBlurNineGrid;
      }
      v37 = CProjectedShadow::AdjustNineGridBrush((__int64)this, (__int64)a2, v34, CProjectedShadow::s_rc2xBlur);
      v5 = v37;
      if ( v37 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x3B0u, 0LL);
        return v5;
      }
      v8 = CProjectedShadow::s_cp1xBlurNineGrid;
      v9 = (struct CBrush *)CProjectedShadow::s_cp2xBlurNineGrid;
      BlurForBoundary = CProjectedShadow::GetBlurForBoundary((__int64)this, 1);
      v40 = 2;
      break;
    case 4:
      if ( !CProjectedShadow::s_cp2xBlurAsset )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurAsset);
        v41 = CProjectedShadow::GenerateApproxBlurIntermediate(
                a2,
                64.0,
                &CProjectedShadow::s_cp2xBlurAsset,
                CProjectedShadow::s_rc2xBlur);
        v5 = v41;
        if ( v41 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x3BFu, 0LL);
          return v5;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurNineGrid);
        v42 = CProjectedShadow::s_cp2xBlurSurface;
        CProjectedShadow::s_cp2xBlurSurface = 0LL;
        if ( v42 )
        {
          CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v42);
        }
      }
      v43 = (struct CResource ***)CProjectedShadow::s_cp2xBlurNineGrid;
      if ( !CProjectedShadow::s_cp2xBlurNineGrid )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurNineGrid);
        v45 = CProjectedShadow::GenerateNineGridBrush(
                (__int64)this,
                v44,
                CProjectedShadow::s_cp2xBlurAsset,
                (__int64)CProjectedShadow::s_rc2xBlur,
                (struct CResource ***)&CProjectedShadow::s_cp2xBlurNineGrid);
        v5 = v45;
        if ( v45 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x3C9u, 0LL);
          return v5;
        }
        v43 = (struct CResource ***)CProjectedShadow::s_cp2xBlurNineGrid;
      }
      v46 = CProjectedShadow::AdjustNineGridBrush((__int64)this, (__int64)a2, v43, CProjectedShadow::s_rc2xBlur);
      v5 = v46;
      if ( v46 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x3CEu, 0LL);
        return v5;
      }
      v48 = CProjectedShadow::s_cp2xBlurSurface;
      if ( !CProjectedShadow::s_cp2xBlurSurface )
      {
        CProjectedShadow::s_cp2xBlurSurface = 0LL;
        SurfaceBrush = CProjectedShadow::GenerateSurfaceBrush(
                         (__int64)this,
                         v47,
                         CProjectedShadow::s_cp2xBlurAsset,
                         CProjectedShadow::s_rc2xBlur,
                         (struct IBitmapRealization *)&CProjectedShadow::s_cp2xBlurSurface);
        v5 = SurfaceBrush;
        if ( SurfaceBrush < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SurfaceBrush, 0x3D5u, 0LL);
          return v5;
        }
        v48 = CProjectedShadow::s_cp2xBlurSurface;
      }
      v50 = CProjectedShadow::AdjustSurfaceBrush(this, a2, v48);
      v5 = v50;
      if ( v50 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x3D9u, 0LL);
        return v5;
      }
      v8 = (struct CBrush *)CProjectedShadow::s_cp2xBlurNineGrid;
      v9 = CProjectedShadow::s_cp2xBlurSurface;
      BlurForBoundary = CProjectedShadow::GetBlurForBoundary((__int64)this, 2);
      v40 = 3;
      break;
    default:
      goto LABEL_27;
  }
  v10 = BlurForBoundary;
  v11 = CProjectedShadow::GetBlurForBoundary(v38, v40);
LABEL_27:
  v54 = (float)(*((float *)this + 24) - v10) / (float)(v11 - v10);
  if ( *((struct CBrush **)this + 39) != v8 || *((struct CBrush **)this + 40) != v9 )
  {
    v22 = *((_QWORD *)this + 46);
    if ( v22 )
    {
      *(_DWORD *)(v22 + 40) = 0;
      DynArrayImpl<0>::ShrinkToSize(v22 + 16, 0x18u);
      *(_BYTE *)(v22 + 200) = 1;
      wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>::reset((_QWORD *)this + 46);
    }
  }
  if ( !*((_QWORD *)this + 46) )
  {
    CrossFadeGraph = CProjectedShadow::CreateCrossFadeGraph(this, v8, v9);
    v5 = CrossFadeGraph;
    if ( CrossFadeGraph < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CrossFadeGraph, 0x3F1u, 0LL);
      return v5;
    }
    *((_QWORD *)this + 39) = v8;
    *((_QWORD *)this + 40) = v9;
  }
  v24 = *((_QWORD *)this + 47);
  v52 = 0;
  v53 = 0;
  v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *, char *, int *))(*(_QWORD *)v24 + 32LL))(
          v24,
          0LL,
          69LL,
          (char *)this + 328,
          &v52,
          &v53);
  v5 = v25;
  if ( v25 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x3FBu, 0LL);
  }
  else
  {
    v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, float *, char *, int *))(**((_QWORD **)this + 47) + 32LL))(
            *((_QWORD *)this + 47),
            1LL,
            18LL,
            &v54,
            &v52,
            &v53);
    v5 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x3FCu, 0LL);
    }
  }
  return v5;
}
