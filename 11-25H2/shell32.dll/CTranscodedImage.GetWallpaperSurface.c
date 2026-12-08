/*
 * XREFs of ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VWallpaperSurface@@@std@@@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperSurface@@@1@QEAV21@AEBV21@@Z
 *     ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$make_shared@VWallpaperSurface@@AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@std@@YA?AV?$shared_ptr@VWallpaperSurface@@@0@AEAV?$shared_ptr@VCompositionDevice@@@0@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z
 *     ??$scope_exit@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@wil@@YA?A_P$$QEAV_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@Z
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@QEAA@AEBU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@winrt@@@Z
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAA@XZ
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
 *     ?reset@?$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAAXXZ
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
  char v8; // r15
  bool v9; // r14
  __int64 v10; // rbx
  float PlateauLuminance; // xmm6_4
  void *v12; // rdx
  void *v13; // r8
  _QWORD *v14; // rdi
  _QWORD *v15; // r12
  __int64 v16; // rcx
  _RTL_CRITICAL_SECTION **v17; // r12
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
  unsigned int LockCount; // edi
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
  __int64 *v47; // rax
  int v48; // eax
  unsigned int v49; // xmm3_4
  unsigned int v50; // xmm1_4
  __int64 v51; // rax
  int v52; // eax
  const struct D2D_RECT_F *v53; // r9
  __int64 *v54; // rax
  _QWORD *v55; // rbx
  _QWORD *v56; // rcx
  __int64 v57; // r9
  _RTL_CRITICAL_SECTION **v58; // [rsp+40h] [rbp-348h] BYREF
  __int64 *v59; // [rsp+48h] [rbp-340h] BYREF
  D2D_RECT_F v60; // [rsp+50h] [rbp-338h] BYREF
  _QWORD *v61; // [rsp+60h] [rbp-328h]
  __int64 v62; // [rsp+68h] [rbp-320h] BYREF
  struct IWICBitmapSource *v63; // [rsp+70h] [rbp-318h] BYREF
  __int64 *v64; // [rsp+78h] [rbp-310h] BYREF
  struct IWICBitmapSource *v65; // [rsp+80h] [rbp-308h] BYREF
  char v66[8]; // [rsp+88h] [rbp-300h] BYREF
  struct IWICMetadataQueryReader *v67; // [rsp+90h] [rbp-2F8h] BYREF
  ID2D1RenderTarget *v68; // [rsp+98h] [rbp-2F0h] BYREF
  struct ID2D1Effect *v69[2]; // [rsp+A0h] [rbp-2E8h] BYREF
  int v70; // [rsp+B0h] [rbp-2D8h] BYREF
  enum D2D1_BITMAP_INTERPOLATION_MODE v71[2]; // [rsp+B8h] [rbp-2D0h] BYREF
  int v72; // [rsp+C0h] [rbp-2C8h] BYREF
  D2D_POINT_2F v73; // [rsp+C8h] [rbp-2C0h] BYREF
  struct ID2D1Bitmap *v74; // [rsp+D0h] [rbp-2B8h] BYREF
  __int64 (__fastcall ***v75)(_QWORD, void *, _QWORD **); // [rsp+D8h] [rbp-2B0h] BYREF
  unsigned int v76; // [rsp+E0h] [rbp-2A8h] BYREF
  __int64 v77[2]; // [rsp+E8h] [rbp-2A0h] BYREF
  struct _GUID v78; // [rsp+F8h] [rbp-290h] BYREF
  unsigned __int16 v79[264]; // [rsp+110h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  LODWORD(v62) = a4;
  v58 = (_RTL_CRITICAL_SECTION **)a2;
  v61 = a6;
  v8 = a4 || a5;
  v66[0] = v8;
  v9 = v6 >= 200.0 && BYTE4(a2->DebugInfo->CriticalSection);
  v10 = *(_QWORD *)&a2->DebugInfo->Type;
  PlateauLuminance = *(float *)&FLOAT_80_0;
  v70 = FLOAT_80_0;
  v73.x = 80.0;
  if ( v9 )
  {
    if ( (int)CTranscodedImage::GetHDRSourcePath(this, v79, a3, (float *)&v73) < 0 )
    {
      v9 = 0;
    }
    else
    {
      PlateauLuminance = GetPlateauLuminance(v6);
      v70 = LODWORD(PlateauLuminance);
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
        v71,
        (__int64)v13);
      if ( !v8 || v71[0] >= (unsigned int)v62 && v71[1] >= a5 )
      {
        std::shared_ptr<WallpaperSurface>::operator=(v61, v14);
        return 0LL;
      }
    }
    v14 += 2;
  }
  v63 = 0LL;
  if ( v9 )
  {
    v63 = 0LL;
    v17 = v58;
    v18 = CTranscodedImage::EnsureHDRToneMappedImage(
            (__int64 **)this,
            v79,
            v73.x,
            (__int64)v58,
            PlateauLuminance,
            (__int64 *)&v63);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3106LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v18);
    }
    v19 = v63;
    if ( v63 )
    {
      goto LABEL_33;
    }
  }
  else
  {
    v17 = v58;
  }
  ImageResources = CMemoryCachedImage::_CreateImageResources(this, v12, v13);
  v22 = ImageResources;
  if ( ImageResources < 0 )
  {
    v23 = 3111LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ImageResources);
LABEL_72:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
    return v22;
  }
  wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)&v63, *((_QWORD *)this + 3));
  v19 = v63;
LABEL_33:
  v78 = 0LL;
  ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct _GUID *))v19->lpVtbl->GetPixelFormat)(
                     v19,
                     &v78);
  v22 = ImageResources;
  if ( ImageResources < 0 )
  {
    v23 = 3117LL;
    goto LABEL_35;
  }
  v24 = IsWICPixelFormatHDR(&v78) && v9;
  ImageResources = CMemoryCachedImage::EnsureWICImagingFactory(this);
  v22 = ImageResources;
  if ( ImageResources < 0 )
  {
    v23 = 3123LL;
    goto LABEL_35;
  }
  v65 = 0LL;
  v25 = (__int64 *)*((_QWORD *)this + 4);
  v26 = *v25;
  v65 = 0LL;
  v27 = (*(__int64 (__fastcall **)(__int64 *, struct IWICBitmapSource **))(v26 + 80))(v25, &v65);
  v22 = v27;
  if ( v27 < 0 )
  {
    v28 = 3126LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v27);
LABEL_41:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
    goto LABEL_72;
  }
  v29 = &GUID_WICPixelFormat64bppRGBHalf;
  if ( !v24 )
  {
    v29 = &GUID_WICPixelFormat32bppBGR;
  }
  v27 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v65->lpVtbl[1].QueryInterface)(
          v65,
          v63,
          v29,
          0LL,
          0LL,
          0LL,
          0);
  v22 = v27;
  if ( v27 < 0 )
  {
    v28 = 3134LL;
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
    v33 = v63;
    v63 = 0LL;
    if ( v33 )
    {
      ((void (__fastcall *)(struct IWICBitmapSource *))v33->lpVtbl->Release)(v33);
    }
    v34 = WICCreateOrientedBitmapSource(*((struct IWICImagingFactory **)this + 4), v65, v67, &v63);
    v22 = v34;
    if ( v34 < 0 )
    {
      v35 = 3144LL;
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
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)&v63, (__int64)v65);
  }
  v76 = 0;
  v72 = 0;
  v34 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v63->lpVtbl->GetSize)(
          v63,
          &v76,
          &v72);
  v22 = v34;
  if ( v34 < 0 )
  {
    v35 = 3153LL;
    goto LABEL_54;
  }
  LockCount = (*v17)->LockCount;
  if ( v8 )
  {
    v43 = (*v17)->LockCount;
    if ( (unsigned int)v62 < LockCount )
    {
      v43 = v62;
    }
    if ( a5 < LockCount )
    {
      LockCount = a5;
    }
    *(float *)v69 = (float)v43;
    *((float *)v69 + 1) = (float)(int)LockCount;
  }
  else
  {
    if ( v76 > LockCount )
    {
      v37 = v72;
    }
    else
    {
      v37 = v72;
      if ( v72 <= LockCount )
      {
        *(float *)v69 = (float)(int)v76;
        *((float *)v69 + 1) = (float)v72;
        goto LABEL_79;
      }
    }
    v38 = (*v17)->LockCount;
    if ( v76 < LockCount )
    {
      v38 = v76;
    }
    if ( v37 < LockCount )
    {
      LockCount = v37;
    }
    v64 = 0LL;
    v39 = (__int64 *)*((_QWORD *)this + 4);
    v40 = *v39;
    v64 = 0LL;
    v41 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v40 + 88))(v39, &v64);
    if ( v41 < 0 )
    {
      v42 = 3166LL;
LABEL_71:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v41);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
      v22 = v41;
      goto LABEL_72;
    }
    v41 = (*(__int64 (__fastcall **)(__int64 *, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*v64 + 64))(
            v64,
            v63,
            (unsigned int)v38,
            LockCount,
            1);
    if ( v41 < 0 )
    {
      v42 = 3172LL;
      goto LABEL_71;
    }
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)&v63, (__int64)v64);
    *(float *)v69 = (float)v38;
    *((float *)v69 + 1) = (float)(int)LockCount;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    v17 = v58;
  }
LABEL_79:
  v59 = 0LL;
  CompositionDevice::LockGraphicsDevice(*v17, (_RTL_CRITICAL_SECTION **)&v58, (__int64 *)&v59);
  LODWORD(v62) = 3;
  LODWORD(v73.x) = v24 ? 10 : 87;
  winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
    &v59,
    &v75,
    (__int64 *)v69,
    (unsigned int *)&v73,
    (unsigned int *)&v62);
  winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop>(&v75, &v64);
  v68 = 0LL;
  *(_QWORD *)v71 = 0LL;
  v44 = *v64;
  v68 = 0LL;
  v45 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, ID2D1RenderTarget **, enum D2D1_BITMAP_INTERPOLATION_MODE *))(v44 + 24))(
          v64,
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &v68,
          v71);
  v46 = v45;
  if ( v45 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3203LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v45);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
    if ( v64 )
    {
      goto LABEL_89;
    }
    goto LABEL_90;
  }
  v47 = _lambda_d8c5f91922c2c7beb9c6baad9a6f195b_::_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_(&v62, (__int64 *)&v64);
  wil::scope_exit<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>((__int64)v77, v47);
  winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>(&v62);
  v74 = 0LL;
  v48 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, struct IWICBitmapSource *, _QWORD, struct ID2D1Bitmap **))(*(_QWORD *)v68 + 40LL))(
          v68,
          v63,
          0LL,
          &v74);
  v46 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3211LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v48);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v74);
    wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::~lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>(v77);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
    if ( v64 )
    {
      goto LABEL_89;
    }
    goto LABEL_90;
  }
  if ( !v8 )
  {
    *(float *)&v49 = (float)v71[1] + *((float *)v69 + 1);
    *(float *)&v50 = (float)v71[0] + *(float *)v69;
    *(float *)v69 = (float)v71[0];
    *((float *)v69 + 1) = (float)v71[1];
    v69[1] = (struct ID2D1Effect *)__PAIR64__(v49, v50);
    v60 = *(D2D_RECT_F *)v69;
    ID2D1RenderTarget::DrawBitmap(v68, v74, &v60, 1.0);
LABEL_92:
    wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::reset(v77);
    v54 = std::make_shared<WallpaperSurface,std::shared_ptr<CompositionDevice> &,winrt::Windows::UI::Composition::CompositionDrawingSurface &,float &,bool &>(
            &v60,
            v17,
            (__int64 *)&v75,
            (float *)&v70,
            v66);
    v55 = v61;
    std::shared_ptr<Composition>::operator=(v61, v54);
    if ( *(_QWORD *)&v60.right )
    {
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v60.right);
    }
    v56 = (_QWORD *)*((_QWORD *)this + 184);
    if ( v56 == *((_QWORD **)this + 185) )
    {
      std::vector<std::shared_ptr<WallpaperSurface>>::_Emplace_reallocate<std::shared_ptr<WallpaperSurface> const &>(
        (_QWORD *)this + 183,
        *((char **)this + 184),
        v55);
    }
    else
    {
      std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v56, v55);
      *(_QWORD *)(v57 + 8) += 16LL;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v74);
    wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::~lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>(v77);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
    if ( v64 )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v64);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v75);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v58);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v59);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
    return 0LL;
  }
  v69[0] = 0LL;
  v51 = *(_QWORD *)v68;
  v69[0] = 0LL;
  v52 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, GUID *, struct ID2D1Effect **))(v51 + 504))(
          v68,
          &CLSID_D2D1Tile,
          v69);
  v46 = v52;
  if ( v52 >= 0 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1Bitmap *, __int64))(*(_QWORD *)v69[0] + 112LL))(
      v69[0],
      0LL,
      v74,
      1LL);
    (*(void (__fastcall **)(struct ID2D1Bitmap *, __int64 *))(*(_QWORD *)v74 + 32LL))(v74, &v62);
    v60.left = 0.0;
    v60.top = 0.0;
    *(_QWORD *)&v60.right = v62;
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, D2D_RECT_F *))(*(_QWORD *)v69[0] + 72LL))(
      v69[0],
      0LL,
      0LL,
      &v60);
    v73.x = (float)v71[0];
    v73.y = (float)v71[1];
    ID2D1DeviceContext::DrawImage(
      v68,
      v69[0],
      &v73,
      v53,
      (enum D2D1_INTERPOLATION_MODE)16,
      D2D1_COMPOSITE_MODE_SOURCE_COPY);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v69);
    goto LABEL_92;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3222LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v52);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v69);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v74);
  wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::~lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>(v77);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
  if ( v64 )
  {
LABEL_89:
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v64);
  }
LABEL_90:
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v75);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v58);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v59);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v67);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
  return v46;
}
