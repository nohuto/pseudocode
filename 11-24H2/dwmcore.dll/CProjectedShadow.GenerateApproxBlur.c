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
 *     ?reset@?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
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
  struct CBrush *v8; // r15
  struct CBrush *v9; // rbp
  float v10; // xmm1_4
  float v11; // xmm2_4
  signed __int32 v12; // eax
  struct CBrush *v13; // r8
  __int64 v14; // rdx
  signed __int32 NineGridBrush; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  struct CBrush *v18; // r8
  __int64 v19; // rdx
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  struct CBrush **v22; // rsi
  __int64 v23; // rbx
  signed __int32 CrossFadeGraph; // eax
  __int64 v25; // rcx
  signed __int32 v26; // eax
  signed __int32 v27; // eax
  signed __int32 v28; // eax
  struct CBrush *v29; // r8
  __int64 v30; // rdx
  signed __int32 v31; // eax
  signed __int32 v32; // eax
  signed __int32 v33; // eax
  CResource *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  signed __int32 v37; // eax
  signed __int32 v38; // eax
  __int64 v39; // rcx
  float BlurForBoundary; // xmm0_4
  int v41; // edx
  signed __int32 v42; // eax
  CResource *v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  signed __int32 v46; // eax
  signed __int32 v47; // eax
  __int64 v48; // rdx
  struct CSurfaceBrush *v49; // r8
  signed __int32 SurfaceBrush; // eax
  signed __int32 v51; // eax
  char v53; // [rsp+80h] [rbp+8h] BYREF
  int v54; // [rsp+90h] [rbp+18h] BYREF
  float v55; // [rsp+98h] [rbp+20h] BYREF

  v2 = *((_DWORD *)this + 63);
  v5 = 0;
  if ( v2 == 5 )
  {
    if ( !CProjectedShadow::s_cp2xBlurAsset )
    {
      wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&CProjectedShadow::s_cp2xBlurAsset);
      ApproxBlurIntermediate = CProjectedShadow::GenerateApproxBlurIntermediate(
                                 a2,
                                 64.0,
                                 &CProjectedShadow::s_cp2xBlurAsset,
                                 &CProjectedShadow::s_rc2xBlur);
      v5 = ApproxBlurIntermediate;
      if ( ApproxBlurIntermediate < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ApproxBlurIntermediate, 0x34Bu, 0LL);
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
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&CProjectedShadow::s_cpHalfBlurAsset);
        v12 = CProjectedShadow::GenerateApproxBlurIntermediate(
                a2,
                16.0,
                &CProjectedShadow::s_cpHalfBlurAsset,
                &CProjectedShadow::s_rcHalfBlur);
        v5 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x35Fu, 0LL);
          return v5;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cpHalfBlurNineGrid);
      }
      v13 = CProjectedShadow::s_cpHalfBlurNineGrid;
      if ( !CProjectedShadow::s_cpHalfBlurNineGrid )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cpHalfBlurNineGrid);
        NineGridBrush = CProjectedShadow::GenerateNineGridBrush(
                          (__int64)this,
                          v14,
                          CProjectedShadow::s_cpHalfBlurAsset,
                          &CProjectedShadow::s_rcHalfBlur,
                          (struct CResource ***)&CProjectedShadow::s_cpHalfBlurNineGrid);
        v5 = NineGridBrush;
        if ( NineGridBrush < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, NineGridBrush, 0x368u, 0LL);
          return v5;
        }
        v13 = CProjectedShadow::s_cpHalfBlurNineGrid;
      }
      v16 = CProjectedShadow::AdjustNineGridBrush(
              (__int64)this,
              (__int64)a2,
              (__int64)v13,
              &CProjectedShadow::s_rcHalfBlur.left);
      v5 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x36Du, 0LL);
        return v5;
      }
      if ( !CProjectedShadow::s_cp1xBlurAsset )
      {
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&CProjectedShadow::s_cp1xBlurAsset);
        v17 = CProjectedShadow::GenerateApproxBlurIntermediate(
                a2,
                32.0,
                &CProjectedShadow::s_cp1xBlurAsset,
                &CProjectedShadow::s_rc1xBlur);
        v5 = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x374u, 0LL);
          return v5;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cp1xBlurNineGrid);
      }
      v18 = CProjectedShadow::s_cp1xBlurNineGrid;
      if ( !CProjectedShadow::s_cp1xBlurNineGrid )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cp1xBlurNineGrid);
        v20 = CProjectedShadow::GenerateNineGridBrush(
                (__int64)this,
                v19,
                CProjectedShadow::s_cp1xBlurAsset,
                &CProjectedShadow::s_rc1xBlur,
                (struct CResource ***)&CProjectedShadow::s_cp1xBlurNineGrid);
        v5 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x37Du, 0LL);
          return v5;
        }
        v18 = CProjectedShadow::s_cp1xBlurNineGrid;
      }
      v21 = CProjectedShadow::AdjustNineGridBrush(
              (__int64)this,
              (__int64)a2,
              (__int64)v18,
              &CProjectedShadow::s_rc1xBlur.left);
      v5 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x382u, 0LL);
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
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&CProjectedShadow::s_cp1xBlurAsset);
        v28 = CProjectedShadow::GenerateApproxBlurIntermediate(
                a2,
                32.0,
                &CProjectedShadow::s_cp1xBlurAsset,
                &CProjectedShadow::s_rc1xBlur);
        v5 = v28;
        if ( v28 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x391u, 0LL);
          return v5;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cp1xBlurNineGrid);
      }
      v29 = CProjectedShadow::s_cp1xBlurNineGrid;
      if ( !CProjectedShadow::s_cp1xBlurNineGrid )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&CProjectedShadow::s_cp1xBlurNineGrid);
        v31 = CProjectedShadow::GenerateNineGridBrush(
                (__int64)this,
                v30,
                CProjectedShadow::s_cp1xBlurAsset,
                &CProjectedShadow::s_rc1xBlur,
                (struct CResource ***)&CProjectedShadow::s_cp1xBlurNineGrid);
        v5 = v31;
        if ( v31 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x39Au, 0LL);
          return v5;
        }
        v29 = CProjectedShadow::s_cp1xBlurNineGrid;
      }
      v32 = CProjectedShadow::AdjustNineGridBrush(
              (__int64)this,
              (__int64)a2,
              (__int64)v29,
              &CProjectedShadow::s_rc1xBlur.left);
      v5 = v32;
      if ( v32 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x39Fu, 0LL);
        return v5;
      }
      if ( !CProjectedShadow::s_cp2xBlurAsset )
      {
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&CProjectedShadow::s_cp2xBlurAsset);
        v33 = CProjectedShadow::GenerateApproxBlurIntermediate(
                a2,
                64.0,
                &CProjectedShadow::s_cp2xBlurAsset,
                &CProjectedShadow::s_rc2xBlur);
        v5 = v33;
        if ( v33 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x3A6u, 0LL);
          return v5;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurNineGrid);
        v34 = CProjectedShadow::s_cp2xBlurSurface;
        CProjectedShadow::s_cp2xBlurSurface = 0LL;
        if ( v34 )
        {
          CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v34);
        }
      }
      v35 = CProjectedShadow::s_cp2xBlurNineGrid;
      if ( !CProjectedShadow::s_cp2xBlurNineGrid )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurNineGrid);
        v37 = CProjectedShadow::GenerateNineGridBrush(
                (__int64)this,
                v36,
                CProjectedShadow::s_cp2xBlurAsset,
                &CProjectedShadow::s_rc2xBlur,
                (struct CResource ***)&CProjectedShadow::s_cp2xBlurNineGrid);
        v5 = v37;
        if ( v37 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x3B0u, 0LL);
          return v5;
        }
        v35 = CProjectedShadow::s_cp2xBlurNineGrid;
      }
      v38 = CProjectedShadow::AdjustNineGridBrush((__int64)this, (__int64)a2, v35, &CProjectedShadow::s_rc2xBlur.left);
      v5 = v38;
      if ( v38 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x3B5u, 0LL);
        return v5;
      }
      v8 = CProjectedShadow::s_cp1xBlurNineGrid;
      v9 = (struct CBrush *)CProjectedShadow::s_cp2xBlurNineGrid;
      BlurForBoundary = CProjectedShadow::GetBlurForBoundary((__int64)this, 1);
      v41 = 2;
      break;
    case 4:
      if ( !CProjectedShadow::s_cp2xBlurAsset )
      {
        wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&CProjectedShadow::s_cp2xBlurAsset);
        v42 = CProjectedShadow::GenerateApproxBlurIntermediate(
                a2,
                64.0,
                &CProjectedShadow::s_cp2xBlurAsset,
                &CProjectedShadow::s_rc2xBlur);
        v5 = v42;
        if ( v42 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, 0x3C4u, 0LL);
          return v5;
        }
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurNineGrid);
        v43 = CProjectedShadow::s_cp2xBlurSurface;
        CProjectedShadow::s_cp2xBlurSurface = 0LL;
        if ( v43 )
        {
          CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v43);
        }
      }
      v44 = CProjectedShadow::s_cp2xBlurNineGrid;
      if ( !CProjectedShadow::s_cp2xBlurNineGrid )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(&CProjectedShadow::s_cp2xBlurNineGrid);
        v46 = CProjectedShadow::GenerateNineGridBrush(
                (__int64)this,
                v45,
                CProjectedShadow::s_cp2xBlurAsset,
                &CProjectedShadow::s_rc2xBlur,
                (struct CResource ***)&CProjectedShadow::s_cp2xBlurNineGrid);
        v5 = v46;
        if ( v46 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x3CEu, 0LL);
          return v5;
        }
        v44 = CProjectedShadow::s_cp2xBlurNineGrid;
      }
      v47 = CProjectedShadow::AdjustNineGridBrush((__int64)this, (__int64)a2, v44, &CProjectedShadow::s_rc2xBlur.left);
      v5 = v47;
      if ( v47 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x3D3u, 0LL);
        return v5;
      }
      v49 = CProjectedShadow::s_cp2xBlurSurface;
      if ( !CProjectedShadow::s_cp2xBlurSurface )
      {
        CProjectedShadow::s_cp2xBlurSurface = 0LL;
        SurfaceBrush = CProjectedShadow::GenerateSurfaceBrush(
                         (__int64)this,
                         v48,
                         CProjectedShadow::s_cp2xBlurAsset,
                         &CProjectedShadow::s_rc2xBlur,
                         (struct IBitmapRealization *)&CProjectedShadow::s_cp2xBlurSurface);
        v5 = SurfaceBrush;
        if ( SurfaceBrush < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, SurfaceBrush, 0x3DAu, 0LL);
          return v5;
        }
        v49 = CProjectedShadow::s_cp2xBlurSurface;
      }
      v51 = CProjectedShadow::AdjustSurfaceBrush(this, a2, v49);
      v5 = v51;
      if ( v51 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v51, 0x3DEu, 0LL);
        return v5;
      }
      v8 = (struct CBrush *)CProjectedShadow::s_cp2xBlurNineGrid;
      v9 = CProjectedShadow::s_cp2xBlurSurface;
      BlurForBoundary = CProjectedShadow::GetBlurForBoundary((__int64)this, 2);
      v41 = 3;
      break;
    default:
      goto LABEL_27;
  }
  v10 = BlurForBoundary;
  v11 = CProjectedShadow::GetBlurForBoundary(v39, v41);
LABEL_27:
  v22 = (struct CBrush **)((char *)this + 320);
  v55 = (float)(*((float *)this + 24) - v10) / (float)(v11 - v10);
  if ( *((struct CBrush **)this + 39) != v8 || *v22 != v9 )
  {
    v23 = *((_QWORD *)this + 46);
    if ( v23 )
    {
      *(_DWORD *)(v23 + 40) = 0;
      DynArrayImpl<0>::ShrinkToSize(v23 + 16, 0x18u);
      *(_BYTE *)(v23 + 200) = 1;
      wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>::reset((_QWORD *)this + 46);
    }
  }
  if ( !*((_QWORD *)this + 46) )
  {
    CrossFadeGraph = CProjectedShadow::CreateCrossFadeGraph(this, v8, v9);
    v5 = CrossFadeGraph;
    if ( CrossFadeGraph < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CrossFadeGraph, 0x3F6u, 0LL);
      return v5;
    }
    *((_QWORD *)this + 39) = v8;
    *v22 = v9;
  }
  v25 = *((_QWORD *)this + 47);
  v53 = 0;
  v54 = 0;
  v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *, char *, int *))(*(_QWORD *)v25 + 32LL))(
          v25,
          0LL,
          69LL,
          (char *)this + 328,
          &v53,
          &v54);
  v5 = v26;
  if ( v26 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x400u, 0LL);
  }
  else
  {
    v27 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, float *, char *, int *))(**((_QWORD **)this + 47) + 32LL))(
            *((_QWORD *)this + 47),
            1LL,
            18LL,
            &v55,
            &v53,
            &v54);
    v5 = v27;
    if ( v27 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x401u, 0LL);
    }
  }
  return v5;
}
