/*
 * XREFs of ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callers:
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@VCGdiSpriteBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Create@CBackdropVisualImage@@SAJPEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_NPEAPEAV1@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 *     ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?IsOfType@CEffectBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?push_back@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAUVisualTreePathUnit@CVisualTreePath@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBackdropVisualImage@CTreeData@@IEAAXAEBVCVisualTreePath@@PEAVCBackdropVisualImage@@@Z
 *     ?ValidateRootAndSourceRectangle@CBackdropVisualImage@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreComputeContext::UpdateBVIForVisual(__int64 a1, __int64 *a2, float *a3, char a4, char *a5)
{
  __int64 v8; // rax
  CVisual *v9; // r15
  __int64 **v10; // rdi
  struct CBackdropVisualImage **i; // rbx
  struct CBackdropVisualImage *v12; // rdx
  __int64 v13; // rax
  __int128 *v14; // r8
  __int64 v15; // rax
  struct CBackdropVisualImage *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  struct D2D_RECT_F *v19; // r9
  int v20; // edi
  __int64 v22; // rcx
  bool (__fastcall *v23)(__int64, unsigned __int64); // rax
  bool v24; // al
  struct D2D_RECT_F v25; // xmm0
  int v26; // eax
  struct CVisualTree *VisualTreeNoRef; // rax
  DwmDbg::Backdrops *v28; // rcx
  char **DebugString; // rax
  void **v30; // rdi
  DwmDbg::Backdrops *v31; // rax
  struct CBackdropVisualImage *v32; // [rsp+30h] [rbp-71h] BYREF
  struct D2D_RECT_F v33; // [rsp+38h] [rbp-69h] BYREF
  void *v34; // [rsp+48h] [rbp-59h] BYREF
  __int128 v35; // [rsp+50h] [rbp-51h] BYREF
  char *v36; // [rsp+60h] [rbp-41h] BYREF
  float v37[4]; // [rsp+68h] [rbp-39h] BYREF
  __int128 *v38; // [rsp+78h] [rbp-29h] BYREF
  _BYTE *v39; // [rsp+80h] [rbp-21h]
  __int64 *v40; // [rsp+88h] [rbp-19h]
  _BYTE v41[32]; // [rsp+90h] [rbp-11h] BYREF
  __int64 v42; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  if ( a3[2] > *a3 && a3[3] > a3[1] )
  {
    v8 = *(_QWORD *)(*(_QWORD *)a1 + 328LL);
    *(_QWORD *)&v35 = 0LL;
    v38 = (__int128 *)v41;
    v39 = v41;
    v40 = &v42;
    *((_QWORD *)&v35 + 1) = v8;
    detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::push_back(
      (detail::liberal_expansion_policy *)&v38,
      &v35);
    v9 = *(CVisual **)(*((_QWORD *)v38 + 1) + 72LL);
    *(_QWORD *)&v33.left = *((_QWORD *)v39 - 1);
    v10 = CVisual::EnsureTreeData((CVisual *)a2, *(const struct CVisualTree **)&v33.left);
    for ( i = (struct CBackdropVisualImage **)v10[18]; i != (struct CBackdropVisualImage **)v10[19]; ++i )
    {
      v12 = *i;
      v13 = *((_QWORD *)*i + 254);
      if ( *((_QWORD *)*i + 255) - v13 == v39 - (_BYTE *)v38 )
      {
        v14 = v38;
        v15 = v13 - (_QWORD)v38;
        while ( (__int128 *)((char *)v14 + v15) != *((__int128 **)v12 + 255) )
        {
          if ( *(_QWORD *)((char *)v14 + v15) != *(_QWORD *)v14
            || *(_QWORD *)((char *)v14 + v15 + 8) != *((_QWORD *)v14 + 1) )
          {
            goto LABEL_29;
          }
          ++v14;
        }
        *((_QWORD *)v12 + 274) = *(_QWORD *)(v10[31][3] + 928);
        v16 = *i;
        v32 = v16;
        if ( v16 )
        {
          CMILRefCountImpl::AddReference((struct CBackdropVisualImage *)((char *)v16 + 8));
          goto LABEL_13;
        }
        break;
      }
LABEL_29:
      ;
    }
    v32 = 0LL;
    VisualTreeNoRef = CVisual::GetVisualTreeNoRef(v9);
    CBackdropVisualImage::Create(
      g_pComposition,
      (const struct CVisual *)a2,
      &v38,
      VisualTreeNoRef == *(struct CVisualTree **)&v33.left,
      &v32);
    v16 = v32;
    CTreeData::SetBackdropVisualImage((CTreeData *)v10, (const struct CVisualTreePath *)&v38, v32);
    if ( DwmDbg::Backdrops::IsEtwEnabled(v28) )
    {
      DebugString = CVisualTreePath::GetDebugString(&v38, (char **)&v34);
      v30 = (void **)DwmDbg::DbgString::DbgString(&v36, "pBVI=0x%p, bviPath=[%s]", v16, *DebugString);
      v31 = DwmDbg::DbgString::DbgString((char **)&v35, "Visual-CreatedNewBVI");
      DwmDbg::Backdrops::LogBrushEtwEvent(v31, (__int64)a2, v30);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v34);
    }
LABEL_13:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
           v17,
           v18) )
    {
      v22 = a2[32];
      if ( v22
        && ((v23 = *(bool (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v22 + 64LL),
             v23 != CEffectBrush::IsOfType)
          ? (v24 = v23(v22, 36uLL))
          : (v24 = CEffectBrush::IsOfType(v22, 0x24uLL)),
            v24) )
      {
        v25 = *(struct D2D_RECT_F *)CCompositionMagnifierBrush::GetBackdropSourceRect(
                                      a2[32],
                                      v37,
                                      *(CVisualTree **)&v33.left,
                                      a3);
      }
      else
      {
        v25 = *(struct D2D_RECT_F *)a3;
      }
      LOBYTE(v19) = a4;
      v33 = v25;
      v26 = CBackdropVisualImage::ValidateRootAndSourceRectangle(v16, (__int64)v9, &v33, v19, a5);
      v20 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          5414LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
          (const char *)(unsigned int)v26);
        wil::com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>::~com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>(&v32);
        goto LABEL_15;
      }
      if ( v16 )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v16);
      }
    }
    else
    {
      LOBYTE(v19) = a4;
      v20 = CBackdropVisualImage::ValidateRootAndSourceRectangle(v16, (__int64)v9, (struct D2D_RECT_F *)a3, v19, a5);
      wil::com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>::~com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>(&v32);
      if ( v20 < 0 )
      {
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2197LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
          (const char *)(unsigned int)v20);
        detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)&v38);
        return (unsigned int)v20;
      }
    }
    detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)&v38);
  }
  return 0LL;
}
