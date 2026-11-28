/*
 * XREFs of ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801AF718
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1801E81D0 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x180087384 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x1800DD81C (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 *     ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z @ 0x1800DFB64 (-CreateDrawingSurface@-$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionG.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x1800F7A18 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800F7AD4 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1800F7BB8 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180136414 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z @ 0x18019E99C (-IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z.c)
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801BA4B4 (--4-$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DrawBitmap@ID2D1RenderTarget@@QEAAXPEAUID2D1Bitmap@@AEBUD2D_RECT_F@@MW4D2D1_BITMAP_INTERPOLATION_MODE@@PEBU3@@Z @ 0x1801BEDC8 (-DrawBitmap@ID2D1RenderTarget@@QEAAXPEAUID2D1Bitmap@@AEBUD2D_RECT_F@@MW4D2D1_BITMAP_INTERPOLATIO.c)
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ @ 0x1801CF8DC (-EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ.c)
 *     ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x1801D669C (--$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@IUnknown@Foundation@Windows@wi.c)
 *     ??4?$shared_ptr@VWallpaperSurface@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801D71D0 (--4-$shared_ptr@VWallpaperSurface@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SizeInt32@?$consume_Windows_UI_Composition_ICompositionDrawingSurface2@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801DAB50 (-SizeInt32@-$consume_Windows_UI_Composition_ICompositionDrawingSurface2@UCompositionDrawingSurfa.c)
 *     ?LockGraphicsDevice@CompositionDevice@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAUCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@Z @ 0x18021FCAC (-LockGraphicsDevice@CompositionDevice@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_polic.c)
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z @ 0x180224824 (--4-$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VWallpaperSurface@@@std@@@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperSurface@@@1@QEAV21@AEBV21@@Z @ 0x1804FF804 (--$_Emplace_reallocate@AEBV-$shared_ptr@VWallpaperSurface@@@std@@@-$vector@V-$shared_ptr@VWallpa.c)
 *     ??$make_shared@VWallpaperSurface@@AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@std@@YA?AV?$shared_ptr@VWallpaperSurface@@@0@AEAV?$shared_ptr@VCompositionDevice@@@0@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x1804FFA10 (--$make_shared@VWallpaperSurface@@AEAV-$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDraw.c)
 *     ??$scope_exit@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@wil@@YA?A_P$$QEAV_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@Z @ 0x1804FFB00 (--$scope_exit@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@wil@@YA-A_P$$QEAV_lambda_d8c5f91922c2.c)
 *     ??0_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@QEAA@AEBU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@winrt@@@Z @ 0x1804FFB38 (--0_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@QEAA@AEBU-$com_ptr@UICompositionDrawingSurfaceInte.c)
 *     ??1?$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAA@XZ @ 0x1805000B4 (--1-$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAA@XZ.c)
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z @ 0x18050166C (-DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_IN.c)
 *     ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z @ 0x18050170C (-EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV-$shared_ptr@VCompositionDevice@@@std@.c)
 *     ?GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z @ 0x180502960 (-GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z.c)
 *     ?GetPlateauLuminance@@YAMM@Z @ 0x180503114 (-GetPlateauLuminance@@YAMM@Z.c)
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ @ 0x180503CB4 (-RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ.c)
 *     ?reset@?$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAAXXZ @ 0x180506F58 (-reset@-$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=19 #try_helpers=1
__int64 __fastcall CTranscodedImage::GetWallpaperSurface(
        CMemoryCachedImage *this,
        _RTL_CRITICAL_SECTION *a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        __int64 a6)
{
  float v6; // xmm2_4
  char v8; // r15
  bool v9; // r14
  __int64 v10; // rbx
  float PlateauLuminance; // xmm6_4
  void *v12; // rdx
  void *v13; // r8
  __int64 *v14; // rdi
  __int64 *v15; // r12
  __int64 v16; // rcx
  _RTL_CRITICAL_SECTION *v17; // r12
  int v18; // eax
  struct IWICBitmapSource *v19; // rcx
  int ImageResources; // eax
  unsigned int v22; // edi
  __int64 v23; // rdx
  bool v24; // r13
  __int64 *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  GUID *v29; // r8
  __int64 v30; // rdi
  int (__fastcall *v31)(__int64, struct IWICMetadataQueryReader **); // r14
  struct IWICMetadataQueryReader *v32; // rcx
  struct IWICBitmapSource *v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  unsigned int CriticalSection; // edi
  unsigned int v37; // eax
  int v38; // r12d
  __int64 *v39; // rcx
  __int64 v40; // rax
  int v41; // r14d
  __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // rax
  int v45; // eax
  unsigned int v46; // edi
  __int64 v47; // rax
  int v48; // eax
  unsigned int v49; // xmm3_4
  unsigned int v50; // xmm1_4
  __int64 v51; // rax
  int v52; // eax
  const struct D2D_RECT_F *v53; // r9
  __int64 v54; // rax
  _QWORD *v55; // rbx
  _QWORD *v56; // rcx
  __int64 v57; // r9
  const struct D2D_RECT_F *v58; // [rsp+28h] [rbp-360h]
  _RTL_CRITICAL_SECTION *v59; // [rsp+40h] [rbp-348h] BYREF
  __int64 *v60; // [rsp+48h] [rbp-340h] BYREF
  D2D_RECT_F v61; // [rsp+50h] [rbp-338h] BYREF
  __int64 v62; // [rsp+60h] [rbp-328h]
  __int64 v63; // [rsp+68h] [rbp-320h] BYREF
  struct IWICBitmapSource *v64; // [rsp+70h] [rbp-318h] BYREF
  __int64 *v65; // [rsp+78h] [rbp-310h] BYREF
  struct IWICBitmapSource *v66; // [rsp+80h] [rbp-308h] BYREF
  _BYTE v67[8]; // [rsp+88h] [rbp-300h] BYREF
  struct IWICMetadataQueryReader *v68; // [rsp+90h] [rbp-2F8h] BYREF
  ID2D1RenderTarget *v69; // [rsp+98h] [rbp-2F0h] BYREF
  struct ID2D1Effect *v70[2]; // [rsp+A0h] [rbp-2E8h] BYREF
  int v71; // [rsp+B0h] [rbp-2D8h] BYREF
  enum D2D1_BITMAP_INTERPOLATION_MODE v72[2]; // [rsp+B8h] [rbp-2D0h] BYREF
  int v73; // [rsp+C0h] [rbp-2C8h] BYREF
  D2D_POINT_2F v74; // [rsp+C8h] [rbp-2C0h] BYREF
  struct ID2D1Bitmap *v75; // [rsp+D0h] [rbp-2B8h] BYREF
  __int64 v76; // [rsp+D8h] [rbp-2B0h] BYREF
  unsigned int v77; // [rsp+E0h] [rbp-2A8h] BYREF
  _BYTE v78[16]; // [rsp+E8h] [rbp-2A0h] BYREF
  struct _GUID v79; // [rsp+F8h] [rbp-290h] BYREF
  unsigned __int16 v80[264]; // [rsp+110h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  LODWORD(v63) = a4;
  v59 = a2;
  v62 = a6;
  v8 = a4 || a5;
  v67[0] = v8;
  v9 = v6 >= 200.0 && BYTE4(a2->DebugInfo->CriticalSection);
  v10 = *(_QWORD *)&a2->DebugInfo->Type;
  PlateauLuminance = *(float *)&FLOAT_80_0;
  v71 = FLOAT_80_0;
  v74.x = 80.0;
  if ( v9 )
  {
    if ( CTranscodedImage::GetHDRSourcePath(this, v80, a3, (float *)&v74) < 0 )
    {
      v9 = 0;
    }
    else
    {
      PlateauLuminance = GetPlateauLuminance(v6);
      v71 = LODWORD(PlateauLuminance);
    }
  }
  CTranscodedImage::RemoveInvalidSurfaces(this);
  v14 = (__int64 *)*((_QWORD *)this + 183);
  v15 = (__int64 *)*((_QWORD *)this + 184);
  while ( v14 != v15 )
  {
    v16 = *v14;
    if ( *(_BYTE *)(*v14 + 28) == v8 && *(float *)(v16 + 24) == PlateauLuminance && **(_QWORD **)v16 == v10 )
    {
      winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface2<winrt::Windows::UI::Composition::CompositionDrawingSurface>::SizeInt32(
        v16 + 16,
        v72);
      if ( !v8 || v72[0] >= (unsigned int)v63 && v72[1] >= a5 )
      {
        std::shared_ptr<WallpaperSurface>::operator=(v62, v14);
        return 0LL;
      }
    }
    v14 += 2;
  }
  v64 = 0LL;
  if ( v9 )
  {
    v64 = 0LL;
    v17 = v59;
    v18 = CTranscodedImage::EnsureHDRToneMappedImage(this, v80, v13, v59, LODWORD(PlateauLuminance), &v64);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC22,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v18);
    v19 = v64;
    if ( v64 )
      goto LABEL_33;
  }
  else
  {
    v17 = v59;
  }
  ImageResources = CMemoryCachedImage::_CreateImageResources(this, v12, v13);
  v22 = ImageResources;
  if ( ImageResources < 0 )
  {
    v23 = 3111LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ImageResources);
LABEL_72:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    return v22;
  }
  wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=(&v64, *((_QWORD *)this + 3));
  v19 = v64;
LABEL_33:
  v79 = 0LL;
  ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct _GUID *))v19->lpVtbl->GetPixelFormat)(
                     v19,
                     &v79);
  v22 = ImageResources;
  if ( ImageResources < 0 )
  {
    v23 = 3117LL;
    goto LABEL_35;
  }
  v24 = IsWICPixelFormatHDR(&v79) && v9;
  ImageResources = CMemoryCachedImage::EnsureWICImagingFactory(this);
  v22 = ImageResources;
  if ( ImageResources < 0 )
  {
    v23 = 3123LL;
    goto LABEL_35;
  }
  v66 = 0LL;
  v25 = (__int64 *)*((_QWORD *)this + 4);
  v26 = *v25;
  v66 = 0LL;
  v27 = (*(__int64 (__fastcall **)(__int64 *, struct IWICBitmapSource **))(v26 + 80))(v25, &v66);
  v22 = v27;
  if ( v27 < 0 )
  {
    v28 = 3126LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v27);
LABEL_41:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v66);
    goto LABEL_72;
  }
  v29 = &GUID_WICPixelFormat64bppRGBHalf;
  if ( !v24 )
    v29 = &GUID_WICPixelFormat32bppBGR;
  v58 = 0LL;
  v27 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD))v66->lpVtbl[1].QueryInterface)(
          v66,
          v64,
          v29,
          0LL,
          0LL);
  v22 = v27;
  if ( v27 < 0 )
  {
    v28 = 3134LL;
    goto LABEL_40;
  }
  v68 = 0LL;
  if ( !WICIsOrientationSupported(*((struct IWICBitmapDecoder **)this + 2)) )
    goto LABEL_55;
  v30 = *((_QWORD *)this + 3);
  v31 = *(int (__fastcall **)(__int64, struct IWICMetadataQueryReader **))(*(_QWORD *)v30 + 64LL);
  v32 = v68;
  v68 = 0LL;
  if ( v32 )
    ((void (__fastcall *)(struct IWICMetadataQueryReader *, struct IWICMetadataQueryReaderVtbl *))v32->lpVtbl->Release)(
      v32,
      v32->lpVtbl);
  if ( v31(v30, &v68) >= 0 )
  {
    v33 = v64;
    v64 = 0LL;
    if ( v33 )
      ((void (__fastcall *)(struct IWICBitmapSource *))v33->lpVtbl->Release)(v33);
    v34 = WICCreateOrientedBitmapSource(*((struct IWICImagingFactory **)this + 4), v66, v68, &v64);
    v22 = v34;
    if ( v34 < 0 )
    {
      v35 = 3144LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v35,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v34);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
      goto LABEL_41;
    }
  }
  else
  {
LABEL_55:
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=(&v64, v66);
  }
  v77 = 0;
  v73 = 0;
  v34 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v64->lpVtbl->GetSize)(
          v64,
          &v77,
          &v73);
  v22 = v34;
  if ( v34 < 0 )
  {
    v35 = 3153LL;
    goto LABEL_54;
  }
  CriticalSection = (unsigned int)v17->DebugInfo->CriticalSection;
  if ( v8 )
  {
    v43 = (int)v17->DebugInfo->CriticalSection;
    if ( (unsigned int)v63 < CriticalSection )
      v43 = v63;
    if ( a5 < CriticalSection )
      CriticalSection = a5;
    *(float *)v70 = (float)v43;
    *((float *)v70 + 1) = (float)(int)CriticalSection;
  }
  else
  {
    if ( v77 > CriticalSection )
    {
      v37 = v73;
    }
    else
    {
      v37 = v73;
      if ( v73 <= CriticalSection )
      {
        *(float *)v70 = (float)(int)v77;
        *((float *)v70 + 1) = (float)v73;
        goto LABEL_79;
      }
    }
    v38 = (int)v17->DebugInfo->CriticalSection;
    if ( v77 < CriticalSection )
      v38 = v77;
    if ( v37 < CriticalSection )
      CriticalSection = v37;
    v65 = 0LL;
    v39 = (__int64 *)*((_QWORD *)this + 4);
    v40 = *v39;
    v65 = 0LL;
    v41 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v40 + 88))(v39, &v65);
    if ( v41 < 0 )
    {
      v42 = 3166LL;
LABEL_71:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v42,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v41);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v66);
      v22 = v41;
      goto LABEL_72;
    }
    v41 = (*(__int64 (__fastcall **)(__int64 *, struct IWICBitmapSource *, _QWORD, _QWORD, int, _QWORD, _DWORD))(*v65 + 64))(
            v65,
            v64,
            (unsigned int)v38,
            CriticalSection,
            1,
            0LL,
            0);
    if ( v41 < 0 )
    {
      v42 = 3172LL;
      goto LABEL_71;
    }
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=(&v64, v65);
    *(float *)v70 = (float)v38;
    *((float *)v70 + 1) = (float)(int)CriticalSection;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
    v17 = v59;
  }
LABEL_79:
  v60 = 0LL;
  CompositionDevice::LockGraphicsDevice(v17->DebugInfo, &v59, &v60);
  LODWORD(v63) = 3;
  LODWORD(v74.x) = v24 ? 10 : 87;
  winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
    &v60,
    &v76,
    (__int64 *)v70,
    (unsigned int *)&v74,
    (unsigned int *)&v63);
  winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop>(&v76, &v65);
  v69 = 0LL;
  *(_QWORD *)v72 = 0LL;
  v44 = *v65;
  v69 = 0LL;
  v45 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, ID2D1RenderTarget **))(v44 + 24))(
          v65,
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &v69);
  v46 = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC83,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v45);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
    if ( v65 )
      goto LABEL_89;
    goto LABEL_90;
  }
  v47 = _lambda_d8c5f91922c2c7beb9c6baad9a6f195b_::_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_(&v63, &v65);
  wil::scope_exit<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>(v78, v47);
  winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(&v63);
  v75 = 0LL;
  v48 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, struct IWICBitmapSource *, _QWORD, struct ID2D1Bitmap **))(*(_QWORD *)v69 + 40LL))(
          v69,
          v64,
          0LL,
          &v75);
  v46 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC8B,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v48);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v75);
    wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::~lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>(v78);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
    if ( v65 )
      goto LABEL_89;
    goto LABEL_90;
  }
  if ( !v8 )
  {
    *(float *)&v49 = (float)v72[1] + *((float *)v70 + 1);
    *(float *)&v50 = (float)v72[0] + *(float *)v70;
    *(float *)v70 = (float)v72[0];
    *((float *)v70 + 1) = (float)v72[1];
    v70[1] = (struct ID2D1Effect *)__PAIR64__(v49, v50);
    v61 = *(D2D_RECT_F *)v70;
    ID2D1RenderTarget::DrawBitmap(v69, v75, &v61, 1.0, (enum D2D1_BITMAP_INTERPOLATION_MODE)v72, v58);
LABEL_92:
    wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::reset(v78);
    v54 = std::make_shared<WallpaperSurface,std::shared_ptr<CompositionDevice> &,winrt::Windows::UI::Composition::CompositionDrawingSurface &,float &,bool &>(
            (unsigned int)&v61,
            (_DWORD)v17,
            (unsigned int)&v76,
            (unsigned int)&v71,
            (__int64)v67);
    v55 = (_QWORD *)v62;
    std::shared_ptr<Composition>::operator=(v62, v54);
    if ( *(_QWORD *)&v61.right )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v61.right);
    v56 = (_QWORD *)*((_QWORD *)this + 184);
    if ( v56 == *((_QWORD **)this + 185) )
    {
      std::vector<std::shared_ptr<WallpaperSurface>>::_Emplace_reallocate<std::shared_ptr<WallpaperSurface> const &>(
        (char *)this + 1464,
        *((_QWORD *)this + 184),
        v55);
    }
    else
    {
      std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v56, v55);
      *(_QWORD *)(v57 + 8) += 16LL;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v75);
    wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::~lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>(v78);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
    if ( v65 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v65);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v76);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v59);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v60);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v66);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    return 0LL;
  }
  v70[0] = 0LL;
  v51 = *(_QWORD *)v69;
  v70[0] = 0LL;
  v52 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, GUID *, struct ID2D1Effect **))(v51 + 504))(
          v69,
          &CLSID_D2D1Tile,
          v70);
  v46 = v52;
  if ( v52 >= 0 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1Bitmap *, __int64, enum D2D1_BITMAP_INTERPOLATION_MODE *))(*(_QWORD *)v70[0] + 112LL))(
      v70[0],
      0LL,
      v75,
      1LL,
      v72);
    (*(void (__fastcall **)(struct ID2D1Bitmap *, __int64 *))(*(_QWORD *)v75 + 32LL))(v75, &v63);
    v61.left = 0.0;
    v61.top = 0.0;
    *(_QWORD *)&v61.right = v63;
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, D2D_RECT_F *))(*(_QWORD *)v70[0] + 72LL))(
      v70[0],
      0LL,
      0LL,
      &v61);
    v74.x = (float)v72[0];
    v74.y = (float)v72[1];
    ID2D1DeviceContext::DrawImage(
      v69,
      v70[0],
      &v74,
      v53,
      (enum D2D1_INTERPOLATION_MODE)16,
      D2D1_COMPOSITE_MODE_SOURCE_COPY);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v70);
    goto LABEL_92;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC96,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v52);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v70);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v75);
  wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::~lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>(v78);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v69);
  if ( v65 )
LABEL_89:
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v65);
LABEL_90:
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v76);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v59);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v60);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v66);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
  return v46;
}
