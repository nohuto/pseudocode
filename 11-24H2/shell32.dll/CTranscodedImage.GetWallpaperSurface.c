/*
 * XREFs of ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VWallpaperSurface@@@std@@@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperSurface@@@1@QEAV21@AEBV21@@Z
 *     ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$make_shared@VWallpaperSurface@@AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@std@@YA?AV?$shared_ptr@VWallpaperSurface@@@0@AEAV?$shared_ptr@VCompositionDevice@@@0@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$lambda_call@V_lambda_634212cf2fea64b6692f343e0b4554b1_@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z
 *     ??4?$shared_ptr@VComposition@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VWallpaperSurface@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z
 *     ?DrawBitmap@ID2D1RenderTarget@@QEAAXPEAUID2D1Bitmap@@AEBUD2D_RECT_F@@MW4D2D1_BITMAP_INTERPOLATION_MODE@@PEBU3@@Z
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ
 *     ?GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z
 *     ?GetPlateauLuminance@@YAMM@Z
 *     ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z
 *     ?LockGraphicsDevice@CompositionDevice@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAUCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@Z
 *     ?RemoveInvalidSurfaces@CTranscodedImage@@QEAAXXZ
 *     ?reset@?$lambda_call@V_lambda_634212cf2fea64b6692f343e0b4554b1_@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SizeInt32@?$consume_Windows_UI_Composition_ICompositionDrawingSurface2@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19 #try_helpers=1
__int64 __fastcall CTranscodedImage::GetWallpaperSurface(
        CMemoryCachedImage *this,
        _RTL_CRITICAL_SECTION *a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        _QWORD *a6)
{
  float v6; // xmm2_4
  char v8; // r13
  bool v9; // r14
  __int64 v10; // rbx
  float PlateauLuminance; // xmm6_4
  void *v12; // rdx
  void *v13; // r8
  _QWORD *v14; // rdi
  _QWORD *v15; // r15
  __int64 v16; // rcx
  __int64 *v17; // r15
  int v18; // eax
  struct IWICBitmapSource *v19; // rcx
  int ImageResources; // eax
  unsigned int v22; // ebx
  __int64 v23; // rdx
  bool v24; // r12
  __int64 *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  GUID *v29; // r8
  __int64 v30; // rbx
  int (__fastcall *v31)(__int64, struct IWICMetadataQueryReader **); // r14
  struct IWICMetadataQueryReader *v32; // rcx
  struct IWICBitmapSource *v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  unsigned int v36; // ebx
  unsigned int v37; // eax
  int v38; // r15d
  __int64 *v39; // rcx
  __int64 v40; // rax
  int v41; // r14d
  __int64 v42; // rdx
  int v43; // eax
  D2D_POINT_2F v44; // rbx
  __int64 v45; // rax
  int v46; // eax
  unsigned int v47; // r14d
  int v48; // eax
  __int64 v49; // rax
  int v50; // eax
  const struct D2D_RECT_F *v51; // r9
  __int64 *v52; // rax
  _QWORD *v53; // rdi
  _QWORD *v54; // rcx
  __int64 v55; // r9
  __int64 *v56; // [rsp+40h] [rbp-348h] BYREF
  _RTL_CRITICAL_SECTION *v57; // [rsp+48h] [rbp-340h] BYREF
  __int64 *v58; // [rsp+50h] [rbp-338h] BYREF
  D2D_RECT_F v59; // [rsp+58h] [rbp-330h] BYREF
  _QWORD *v60; // [rsp+68h] [rbp-320h]
  unsigned int v61[2]; // [rsp+70h] [rbp-318h] BYREF
  struct IWICBitmapSource *v62; // [rsp+78h] [rbp-310h] BYREF
  ID2D1RenderTarget *v63; // [rsp+80h] [rbp-308h] BYREF
  struct IWICBitmapSource *v64; // [rsp+88h] [rbp-300h] BYREF
  struct ID2D1Effect *v65; // [rsp+90h] [rbp-2F8h] BYREF
  char v66[8]; // [rsp+98h] [rbp-2F0h] BYREF
  struct IWICMetadataQueryReader *v67; // [rsp+A0h] [rbp-2E8h] BYREF
  float v68; // [rsp+A8h] [rbp-2E0h] BYREF
  enum D2D1_BITMAP_INTERPOLATION_MODE v69[2]; // [rsp+B0h] [rbp-2D8h] BYREF
  int v70; // [rsp+B8h] [rbp-2D0h] BYREF
  struct ID2D1Bitmap *v71; // [rsp+C0h] [rbp-2C8h] BYREF
  __int64 (__fastcall ***v72)(_QWORD, void *, _QWORD **); // [rsp+C8h] [rbp-2C0h] BYREF
  unsigned int v73; // [rsp+D0h] [rbp-2B8h] BYREF
  D2D_POINT_2F v74[2]; // [rsp+D8h] [rbp-2B0h] BYREF
  D2D_POINT_2F v75; // [rsp+E8h] [rbp-2A0h] BYREF
  char v76; // [rsp+F0h] [rbp-298h]
  struct _GUID v77; // [rsp+F8h] [rbp-290h] BYREF
  unsigned __int16 v78[264]; // [rsp+110h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  LODWORD(v56) = a4;
  v57 = a2;
  v60 = a6;
  v8 = a4 || a5;
  v66[0] = v8;
  v9 = v6 >= 200.0 && BYTE4(a2->DebugInfo->CriticalSection);
  v10 = *(_QWORD *)&a2->DebugInfo->Type;
  PlateauLuminance = *(float *)&FLOAT_80_0;
  v68 = *(float *)&FLOAT_80_0;
  v61[0] = 1117782016;
  if ( v9 )
  {
    if ( (int)CTranscodedImage::GetHDRSourcePath(this, v78, a3, (float *)v61) < 0 )
    {
      v9 = 0;
    }
    else
    {
      PlateauLuminance = GetPlateauLuminance(v6);
      v68 = PlateauLuminance;
    }
  }
  CTranscodedImage::RemoveInvalidSurfaces(this);
  v14 = (_QWORD *)*((_QWORD *)this + 183);
  v15 = (_QWORD *)*((_QWORD *)this + 184);
  while ( v14 != v15 )
  {
    v16 = *v14;
    if ( *(_BYTE *)(*v14 + 28LL) == v8 && *(float *)(v16 + 24) == PlateauLuminance && **(_QWORD **)v16 == v10 )
    {
      winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface2<winrt::Windows::UI::Composition::CompositionDrawingSurface>::SizeInt32(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v16 + 16),
        v69,
        (__int64)v13);
      if ( !v8 || v69[0] >= (unsigned int)v56 && v69[1] >= a5 )
      {
        std::shared_ptr<WallpaperSurface>::operator=(v60, v14);
        return 0LL;
      }
    }
    v14 += 2;
  }
  v62 = 0LL;
  if ( v9 )
  {
    v62 = 0LL;
    v17 = (__int64 *)v57;
    v18 = CTranscodedImage::EnsureHDRToneMappedImage(
            (__int64 **)this,
            v78,
            *(float *)v61,
            (__int64)v57,
            PlateauLuminance,
            (__int64 *)&v62);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2398LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v18);
    }
    v19 = v62;
    if ( v62 )
    {
      goto LABEL_33;
    }
  }
  else
  {
    v17 = (__int64 *)v57;
  }
  ImageResources = CMemoryCachedImage::_CreateImageResources(this, v12, v13);
  v22 = ImageResources;
  if ( ImageResources < 0 )
  {
    v23 = 2403LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ImageResources);
LABEL_72:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
    return v22;
  }
  wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)&v62, *((_QWORD *)this + 3));
  v19 = v62;
LABEL_33:
  v77 = 0LL;
  ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct _GUID *))v19->lpVtbl->GetPixelFormat)(
                     v19,
                     &v77);
  v22 = ImageResources;
  if ( ImageResources < 0 )
  {
    v23 = 2409LL;
    goto LABEL_35;
  }
  v24 = IsWICPixelFormatHDR(&v77) && v9;
  ImageResources = CMemoryCachedImage::EnsureWICImagingFactory(this);
  v22 = ImageResources;
  if ( ImageResources < 0 )
  {
    v23 = 2415LL;
    goto LABEL_35;
  }
  v64 = 0LL;
  v25 = (__int64 *)*((_QWORD *)this + 4);
  v26 = *v25;
  v64 = 0LL;
  v27 = (*(__int64 (__fastcall **)(__int64 *, struct IWICBitmapSource **))(v26 + 80))(v25, &v64);
  v22 = v27;
  if ( v27 < 0 )
  {
    v28 = 2418LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v27);
LABEL_41:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    goto LABEL_72;
  }
  v29 = &GUID_WICPixelFormat64bppRGBHalf;
  if ( !v24 )
  {
    v29 = &GUID_WICPixelFormat32bppBGR;
  }
  v27 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v64->lpVtbl[1].QueryInterface)(
          v64,
          v62,
          v29,
          0LL,
          0LL,
          0LL,
          0);
  v22 = v27;
  if ( v27 < 0 )
  {
    v28 = 2426LL;
    goto LABEL_40;
  }
  v67 = 0LL;
  if ( !WICIsOrientationSupported(*((struct IWICBitmapDecoder **)this + 2)) )
  {
    goto LABEL_55;
  }
  v30 = *((_QWORD *)this + 3);
  v31 = *(int (__fastcall **)(__int64, struct IWICMetadataQueryReader **))(*(_QWORD *)v30 + 64LL);
  v32 = v67;
  v67 = 0LL;
  if ( v32 )
  {
    ((void (__fastcall *)(struct IWICMetadataQueryReader *, struct IWICMetadataQueryReaderVtbl *))v32->lpVtbl->Release)(
      v32,
      v32->lpVtbl);
  }
  if ( v31(v30, &v67) >= 0 )
  {
    v33 = v62;
    v62 = 0LL;
    if ( v33 )
    {
      ((void (__fastcall *)(struct IWICBitmapSource *))v33->lpVtbl->Release)(v33);
    }
    v34 = WICCreateOrientedBitmapSource(*((struct IWICImagingFactory **)this + 4), v64, v67, &v62);
    v22 = v34;
    if ( v34 < 0 )
    {
      v35 = 2436LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v34);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
      goto LABEL_41;
    }
  }
  else
  {
LABEL_55:
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)&v62, (__int64)v64);
  }
  v73 = 0;
  v70 = 0;
  v34 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v62->lpVtbl->GetSize)(
          v62,
          &v73,
          &v70);
  v22 = v34;
  if ( v34 < 0 )
  {
    v35 = 2445LL;
    goto LABEL_54;
  }
  v36 = *(_DWORD *)(*v17 + 8);
  if ( v8 )
  {
    v43 = *(_DWORD *)(*v17 + 8);
    if ( (unsigned int)v56 < v36 )
    {
      v43 = (int)v56;
    }
    if ( a5 < v36 )
    {
      v36 = a5;
    }
    *(float *)&v65 = (float)v43;
    *((float *)&v65 + 1) = (float)(int)v36;
  }
  else
  {
    if ( v73 > v36 )
    {
      v37 = v70;
    }
    else
    {
      v37 = v70;
      if ( v70 <= v36 )
      {
        *(float *)&v65 = (float)(int)v73;
        *((float *)&v65 + 1) = (float)v70;
        goto LABEL_79;
      }
    }
    v38 = *(_DWORD *)(*v17 + 8);
    if ( v73 < v36 )
    {
      v38 = v73;
    }
    if ( v37 < v36 )
    {
      v36 = v37;
    }
    v63 = 0LL;
    v39 = (__int64 *)*((_QWORD *)this + 4);
    v40 = *v39;
    v63 = 0LL;
    v41 = (*(__int64 (__fastcall **)(__int64 *, ID2D1RenderTarget **))(v40 + 88))(v39, &v63);
    if ( v41 < 0 )
    {
      v42 = 2458LL;
LABEL_71:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v41);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
      v22 = v41;
      goto LABEL_72;
    }
    v41 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v63 + 64LL))(
            v63,
            v62,
            (unsigned int)v38,
            v36,
            1);
    if ( v41 < 0 )
    {
      v42 = 2464LL;
      goto LABEL_71;
    }
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)&v62, (__int64)v63);
    *(float *)&v65 = (float)v38;
    *((float *)&v65 + 1) = (float)(int)v36;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
    v17 = (__int64 *)v57;
  }
LABEL_79:
  v58 = 0LL;
  CompositionDevice::LockGraphicsDevice(*v17, &v57, (__int64 *)&v58);
  LODWORD(v56) = 3;
  v61[0] = v24 ? 10 : 87;
  winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
    &v58,
    &v72,
    (__int64 *)&v65,
    v61,
    (unsigned int *)&v56);
  winrt::impl::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v56,
    v72);
  v63 = 0LL;
  *(_QWORD *)v69 = 0LL;
  v44 = (D2D_POINT_2F)v56;
  v45 = *v56;
  v63 = 0LL;
  v46 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, ID2D1RenderTarget **, enum D2D1_BITMAP_INTERPOLATION_MODE *))(v45 + 24))(
          v56,
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &v63,
          v69);
  v47 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2495LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v46);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
    if ( v44 )
    {
      goto LABEL_95;
    }
    goto LABEL_96;
  }
  v74[0] = v44;
  if ( v44 )
  {
    (*(void (__fastcall **)(D2D_POINT_2F))(**(_QWORD **)&v44 + 8LL))(v44);
  }
  v75 = v44;
  if ( v44 )
  {
    (*(void (__fastcall **)(D2D_POINT_2F))(**(_QWORD **)&v44 + 8LL))(v44);
  }
  v76 = 1;
  if ( v44 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)v74);
  }
  v71 = 0LL;
  v48 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, struct IWICBitmapSource *, _QWORD, struct ID2D1Bitmap **))(*(_QWORD *)v63 + 40LL))(
          v63,
          v62,
          0LL,
          &v71);
  v47 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2503LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v48);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
    wil::details::lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>::~lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>((__int64 *)&v75);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
    if ( v44 )
    {
      goto LABEL_95;
    }
    goto LABEL_96;
  }
  if ( !v8 )
  {
    v74[0].x = (float)v69[0];
    v74[0].y = (float)v69[1];
    v74[1].x = (float)v69[0] + *(float *)&v65;
    v74[1].y = (float)v69[1] + *((float *)&v65 + 1);
    v59 = *(D2D_RECT_F *)&v74[0].x;
    ID2D1RenderTarget::DrawBitmap(v63, v71, &v59, 1.0);
LABEL_98:
    wil::details::lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>::reset(&v75);
    v52 = std::make_shared<WallpaperSurface,std::shared_ptr<CompositionDevice> &,winrt::Windows::UI::Composition::CompositionDrawingSurface &,float &,bool &>(
            &v59,
            v17,
            (__int64 *)&v72,
            (int *)&v68,
            v66);
    v53 = v60;
    std::shared_ptr<Composition>::operator=(v60, v52);
    if ( *(_QWORD *)&v59.right )
    {
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v59.right);
    }
    v54 = (_QWORD *)*((_QWORD *)this + 184);
    if ( v54 == *((_QWORD **)this + 185) )
    {
      std::vector<std::shared_ptr<WallpaperSurface>>::_Emplace_reallocate<std::shared_ptr<WallpaperSurface> const &>(
        (_QWORD *)this + 183,
        *((char **)this + 184),
        v53);
    }
    else
    {
      std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v54, v53);
      *(_QWORD *)(v55 + 8) += 16LL;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
    wil::details::lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>::~lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>((__int64 *)&v75);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
    if ( v44 )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v56);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v72);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v57);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v58);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
    return 0LL;
  }
  v65 = 0LL;
  v49 = *(_QWORD *)v63;
  v65 = 0LL;
  v50 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, GUID *, struct ID2D1Effect **))(v49 + 504))(
          v63,
          &CLSID_D2D1Tile,
          &v65);
  v47 = v50;
  if ( v50 >= 0 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1Bitmap *, __int64))(*(_QWORD *)v65 + 112LL))(
      v65,
      0LL,
      v71,
      1LL);
    (*(void (__fastcall **)(struct ID2D1Bitmap *, unsigned int *))(*(_QWORD *)v71 + 32LL))(v71, v61);
    v59.left = 0.0;
    v59.top = 0.0;
    LODWORD(v59.right) = v61[0];
    LODWORD(v59.bottom) = v61[1];
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, D2D_RECT_F *))(*(_QWORD *)v65 + 72LL))(
      v65,
      0LL,
      0LL,
      &v59);
    v74[0].x = (float)v69[0];
    v74[0].y = (float)v69[1];
    ID2D1DeviceContext::DrawImage(v63, v65, v74, v51, (enum D2D1_INTERPOLATION_MODE)16, D2D1_COMPOSITE_MODE_SOURCE_COPY);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
    goto LABEL_98;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2514LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v50);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v71);
  wil::details::lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>::~lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>((__int64 *)&v75);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
  if ( v44 )
  {
LABEL_95:
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v56);
  }
LABEL_96:
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v72);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v57);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v58);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
  return v47;
}
