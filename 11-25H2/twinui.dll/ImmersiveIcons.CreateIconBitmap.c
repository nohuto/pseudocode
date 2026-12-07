/*
 * XREFs of ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 * Callees:
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z
 *     ??0_lambda_c9e6b286004cfa29dd84f46700aaa2e8_@@QEAA@AEAPEAXAEAK@Z
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     ?CalculateColorLuminosity@@YANK@Z
 *     ?GetNthMostDominantColorFromHBITMAP@@YA_NPEAUHBITMAP__@@I_N1PEAK@Z
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?PremultiplyAlphaChannel@GDIHelpers@@YAPEAUHBITMAP__@@PEAU2@_N@Z
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_7409bc20c1ee13e388a2413e5e240b93_::operator()
 */

__int64 __fastcall ImmersiveIcons::CreateIconBitmap(
        ImmersiveIcons *this,
        struct tagSIZE a2,
        struct tagSIZE a3,
        struct tagSIZE a4,
        char a5,
        const WCHAR *a6,
        const struct ImmersiveIcons::IconData2 *a7,
        struct tagSIZE *a8)
{
  struct tagSIZE *v8; // r15
  LONG cx; // r13d
  LONG v10; // ebx
  LONG v11; // edi
  const WCHAR *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // esi
  __int64 v18; // rdx
  const struct _GUID *v19; // rcx
  int ThreadThumbnailCache; // eax
  bool v21; // zf
  LONG v22; // eax
  LONG cy; // eax
  int v24; // eax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  int v28; // edi
  HBITMAP v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  double v32; // xmm6_8
  double v33; // xmm0_8
  HBITMAP v34; // rbx
  __int64 v35; // r9
  HBITMAP v36; // rbx
  DWORD SysColor; // eax
  HBITMAP v39; // [rsp+30h] [rbp-40h] BYREF
  void *v40; // [rsp+38h] [rbp-38h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v43[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  ImmersiveIcons *v45; // [rsp+B0h] [rbp+40h] BYREF
  struct tagSIZE v46; // [rsp+B8h] [rbp+48h] BYREF
  struct tagSIZE v47; // [rsp+C0h] [rbp+50h] BYREF

  v47 = a3;
  v46 = a2;
  v45 = this;
  v8 = a8;
  cx = a4.cx;
  v10 = a3.cx;
  ppv = 0LL;
  v11 = a2.cx;
  pbc = 0LL;
  *a8 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
    1u,
    *(_QWORD *)&a3,
    *(_QWORD *)&a4);
  v12 = a6;
  if ( *PathFindExtensionW(a6 + 8)
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc),
        v16 = _CreatePropertyBagBindCtx<unsigned short const *>(v14, v13, v15, &pbc),
        v17 = v16,
        v16 >= 0) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v16 = SHCreateItemFromParsingName(v12 + 8, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v17 = v16;
    if ( v16 < 0 )
    {
      v18 = 571LL;
      goto LABEL_6;
    }
    v40 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
    ThreadThumbnailCache = GetThreadThumbnailCache(v19, &v40);
    v17 = ThreadThumbnailCache;
    if ( ThreadThumbnailCache < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        574LL,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)ThreadThumbnailCache);
LABEL_38:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
      goto LABEL_39;
    }
    v21 = *(_DWORD *)v12 == 1;
    v22 = v10;
    if ( *(_DWORD *)v12 != 1 )
    {
      v22 = v11;
    }
    LODWORD(a8) = v22;
    cy = v46.cy;
    if ( v21 )
    {
      cy = v47.cy;
    }
    HIDWORD(a8) = cy;
    _lambda_c9e6b286004cfa29dd84f46700aaa2e8_::_lambda_c9e6b286004cfa29dd84f46700aaa2e8_(
      (_lambda_c9e6b286004cfa29dd84f46700aaa2e8_ *)v43,
      &v40,
      (unsigned int *)&ppv);
    v39 = 0LL;
    LODWORD(a7) = 0;
    v24 = lambda_7409bc20c1ee13e388a2413e5e240b93_::operator()(v43, (unsigned int)a8, (__int64)&a7, (__int64)&v39);
    v17 = v24;
    if ( v24 < 0 )
    {
      v27 = 590LL;
LABEL_35:
      v35 = (unsigned int)v24;
      goto LABEL_36;
    }
    v28 = *(_DWORD *)v12;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EdgePinnedSecondaryTiles>::GetImpl'::`2'::impl,
      1u,
      v25,
      v26);
    if ( *(_DWORD *)v12 == 3 )
    {
      LODWORD(a8) = 0;
      if ( !GetNthMostDominantColorFromHBITMAP(v39, (__int64)v29, v30, v31, (unsigned int *)&a8)
        || (v32 = CalculateColorLuminosity(cx),
            v33 = CalculateColorLuminosity((int)a8),
            (fmax(v32, v33) + 0.05) / (fmin(v32, v33) + 0.05) < 2.5) )
      {
        CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v39);
        v24 = lambda_7409bc20c1ee13e388a2413e5e240b93_::operator()(v43, v10, (__int64)&a7, (__int64)&v39);
        v17 = v24;
        if ( v24 < 0 )
        {
          v27 = 601LL;
          goto LABEL_35;
        }
        goto LABEL_27;
      }
    }
    else if ( v28 != 2 )
    {
LABEL_27:
      if ( (_DWORD)a7 != 2
        || (v36 = (HBITMAP)GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)v39, v29),
            CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v39),
            (v39 = v36) != 0LL) )
      {
        if ( *((_BYTE *)v12 + 8) )
        {
          SysColor = GetSysColor(5);
        }
        else
        {
          SysColor = *((_DWORD *)v12 + 3);
        }
        LODWORD(a8) = SysColor;
        v24 = GDIHelpers::AddBackgroundForIcon(v39, (int *)&a8, (LONG *)&v45, &v46, &v47, v8);
        v17 = v24;
        if ( v24 >= 0 )
        {
          goto LABEL_37;
        }
        v27 = 638LL;
        goto LABEL_35;
      }
      v17 = -2147024882;
      v27 = 624LL;
      v35 = 2147942414LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)v35);
LABEL_37:
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v39);
      goto LABEL_38;
    }
    if ( a5 && (_DWORD)a7 == 2 )
    {
      v34 = (HBITMAP)GDIHelpers::PremultiplyAlphaChannel((GDIHelpers *)v39, v29);
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v39);
      v39 = v34;
      if ( !v34 )
      {
        v17 = -2147024882;
        v27 = 612LL;
        v35 = 2147942414LL;
        goto LABEL_36;
      }
    }
    else
    {
      v34 = v39;
    }
    v39 = 0LL;
    *v8 = (struct tagSIZE)v34;
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v39);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
    v17 = 0;
    goto LABEL_39;
  }
  v18 = 568LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    (const char *)(unsigned int)v16);
LABEL_39:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v17;
}
