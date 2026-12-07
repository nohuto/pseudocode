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
  __int64 v54; // r8
  _QWORD *v55; // rcx
  __int64 v56; // r9
  __int64 *v57; // [rsp+40h] [rbp-348h] BYREF
  _RTL_CRITICAL_SECTION *v58; // [rsp+48h] [rbp-340h] BYREF
  __int64 *v59; // [rsp+50h] [rbp-338h] BYREF
  D2D_RECT_F v60; // [rsp+58h] [rbp-330h] BYREF
  _QWORD *v61; // [rsp+68h] [rbp-320h]
  unsigned int v62[2]; // [rsp+70h] [rbp-318h] BYREF
  struct IWICBitmapSource *v63; // [rsp+78h] [rbp-310h] BYREF
  ID2D1RenderTarget *v64; // [rsp+80h] [rbp-308h] BYREF
  struct IWICBitmapSource *v65; // [rsp+88h] [rbp-300h] BYREF
  struct ID2D1Effect *v66; // [rsp+90h] [rbp-2F8h] BYREF
  char v67[8]; // [rsp+98h] [rbp-2F0h] BYREF
  struct IWICMetadataQueryReader *v68; // [rsp+A0h] [rbp-2E8h] BYREF
  float v69; // [rsp+A8h] [rbp-2E0h] BYREF
  enum D2D1_BITMAP_INTERPOLATION_MODE v70[2]; // [rsp+B0h] [rbp-2D8h] BYREF
  int v71; // [rsp+B8h] [rbp-2D0h] BYREF
  struct ID2D1Bitmap *v72; // [rsp+C0h] [rbp-2C8h] BYREF
  __int64 (__fastcall ***v73)(_QWORD, void *, _QWORD **); // [rsp+C8h] [rbp-2C0h] BYREF
  unsigned int v74; // [rsp+D0h] [rbp-2B8h] BYREF
  D2D_POINT_2F v75[2]; // [rsp+D8h] [rbp-2B0h] BYREF
  D2D_POINT_2F v76; // [rsp+E8h] [rbp-2A0h] BYREF
  char v77; // [rsp+F0h] [rbp-298h]
  struct _GUID v78; // [rsp+F8h] [rbp-290h] BYREF
  unsigned __int16 v79[264]; // [rsp+110h] [rbp-278h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  LODWORD(v57) = a4;
  v58 = a2;
  v61 = a6;
  v8 = a4 || a5;
  v67[0] = v8;
  v9 = v6 >= 200.0 && BYTE4(a2->DebugInfo->CriticalSection);
  v10 = *(_QWORD *)&a2->DebugInfo->Type;
  PlateauLuminance = *(float *)&FLOAT_80_0;
  v69 = *(float *)&FLOAT_80_0;
  v62[0] = 1117782016;
  if ( v9 )
  {
    if ( (int)CTranscodedImage::GetHDRSourcePath(this, v79, a3, (float *)v62) < 0 )
    {
      v9 = 0;
    }
    else
    {
      PlateauLuminance = GetPlateauLuminance(v6);
      v69 = PlateauLuminance;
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
        v70,
        (__int64)v13);
      if ( !v8 || v70[0] >= (unsigned int)v57 && v70[1] >= a5 )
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
    v17 = (__int64 *)v58;
    v18 = CTranscodedImage::EnsureHDRToneMappedImage(
            (__int64 **)this,
            v79,
            *(float *)v62,
            (__int64)v58,
            PlateauLuminance,
            (__int64 *)&v63);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2398LL,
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
    v17 = (__int64 *)v58;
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
    v23 = 2409LL;
    goto LABEL_35;
  }
  v24 = IsWICPixelFormatHDR(&v78) && v9;
  ImageResources = CMemoryCachedImage::EnsureWICImagingFactory(this);
  v22 = ImageResources;
  if ( ImageResources < 0 )
  {
    v23 = 2415LL;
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
    v28 = 2418LL;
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
    v28 = 2426LL;
    goto LABEL_40;
  }
  v68 = 0LL;
  if ( !WICIsOrientationSupported(*((struct IWICBitmapDecoder **)this + 2)) )
  {
    goto LABEL_55;
  }
  v30 = *((_QWORD *)this + 3);
  v31 = *(int (__fastcall **)(__int64, struct IWICMetadataQueryReader **))(*(_QWORD *)v30 + 64LL);
  v32 = v68;
  v68 = 0LL;
  if ( v32 )
  {
    ((void (__fastcall *)(struct IWICMetadataQueryReader *, struct IWICMetadataQueryReaderVtbl *))v32->lpVtbl->Release)(
      v32,
      v32->lpVtbl);
  }
  if ( v31(v30, &v68) >= 0 )
  {
    v33 = v63;
    v63 = 0LL;
    if ( v33 )
    {
      ((void (__fastcall *)(struct IWICBitmapSource *))v33->lpVtbl->Release)(v33);
    }
    v34 = WICCreateOrientedBitmapSource(*((struct IWICImagingFactory **)this + 4), v65, v68, &v63);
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
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
      goto LABEL_41;
    }
  }
  else
  {
LABEL_55:
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)&v63, (__int64)v65);
  }
  v74 = 0;
  v71 = 0;
  v34 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, int *))v63->lpVtbl->GetSize)(
          v63,
          &v74,
          &v71);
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
    if ( (unsigned int)v57 < v36 )
    {
      v43 = (int)v57;
    }
    if ( a5 < v36 )
    {
      v36 = a5;
    }
    *(float *)&v66 = (float)v43;
    *((float *)&v66 + 1) = (float)(int)v36;
  }
  else
  {
    if ( v74 > v36 )
    {
      v37 = v71;
    }
    else
    {
      v37 = v71;
      if ( v71 <= v36 )
      {
        *(float *)&v66 = (float)(int)v74;
        *((float *)&v66 + 1) = (float)v71;
        goto LABEL_79;
      }
    }
    v38 = *(_DWORD *)(*v17 + 8);
    if ( v74 < v36 )
    {
      v38 = v74;
    }
    if ( v37 < v36 )
    {
      v36 = v37;
    }
    v64 = 0LL;
    v39 = (__int64 *)*((_QWORD *)this + 4);
    v40 = *v39;
    v64 = 0LL;
    v41 = (*(__int64 (__fastcall **)(__int64 *, ID2D1RenderTarget **))(v40 + 88))(v39, &v64);
    if ( v41 < 0 )
    {
      v42 = 2458LL;
LABEL_71:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v41);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
      v22 = v41;
      goto LABEL_72;
    }
    v41 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v64 + 64LL))(
            v64,
            v63,
            (unsigned int)v38,
            v36,
            1);
    if ( v41 < 0 )
    {
      v42 = 2464LL;
      goto LABEL_71;
    }
    wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)&v63, (__int64)v64);
    *(float *)&v66 = (float)v38;
    *((float *)&v66 + 1) = (float)(int)v36;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    v17 = (__int64 *)v58;
  }
LABEL_79:
  v59 = 0LL;
  CompositionDevice::LockGraphicsDevice(*v17, &v58, (__int64 *)&v59);
  LODWORD(v57) = 3;
  v62[0] = v24 ? 10 : 87;
  winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
    &v59,
    &v73,
    (__int64 *)&v66,
    v62,
    (unsigned int *)&v57);
  winrt::impl::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v57,
    v73);
  v64 = 0LL;
  *(_QWORD *)v70 = 0LL;
  v44 = (D2D_POINT_2F)v57;
  v45 = *v57;
  v64 = 0LL;
  v46 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, ID2D1RenderTarget **, enum D2D1_BITMAP_INTERPOLATION_MODE *))(v45 + 24))(
          v57,
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &v64,
          v70);
  v47 = v46;
  if ( v46 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2495LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v46);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    if ( v44 )
    {
      goto LABEL_95;
    }
    goto LABEL_96;
  }
  v75[0] = v44;
  if ( v44 )
  {
    (*(void (__fastcall **)(D2D_POINT_2F))(**(_QWORD **)&v44 + 8LL))(v44);
  }
  v76 = v44;
  if ( v44 )
  {
    (*(void (__fastcall **)(D2D_POINT_2F))(**(_QWORD **)&v44 + 8LL))(v44);
  }
  v77 = 1;
  if ( v44 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)v75);
  }
  v72 = 0LL;
  v48 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, struct IWICBitmapSource *, _QWORD, struct ID2D1Bitmap **))(*(_QWORD *)v64 + 40LL))(
          v64,
          v63,
          0LL,
          &v72);
  v47 = v48;
  if ( v48 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2503LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v48);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v72);
    wil::details::lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>::~lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>((__int64 *)&v76);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    if ( v44 )
    {
      goto LABEL_95;
    }
    goto LABEL_96;
  }
  if ( !v8 )
  {
    v75[0].x = (float)v70[0];
    v75[0].y = (float)v70[1];
    v75[1].x = (float)v70[0] + *(float *)&v66;
    v75[1].y = (float)v70[1] + *((float *)&v66 + 1);
    v60 = *(D2D_RECT_F *)&v75[0].x;
    ID2D1RenderTarget::DrawBitmap(v64, v72, &v60, 1.0);
LABEL_98:
    wil::details::lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>::reset(&v76);
    v52 = std::make_shared<WallpaperSurface,std::shared_ptr<CompositionDevice> &,winrt::Windows::UI::Composition::CompositionDrawingSurface &,float &,bool &>(
            &v60,
            v17,
            (__int64 *)&v73,
            (int *)&v69,
            v67);
    v53 = v61;
    std::shared_ptr<Composition>::operator=(v61, v52);
    if ( *(_QWORD *)&v60.right )
    {
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v60.right);
    }
    v55 = (_QWORD *)*((_QWORD *)this + 184);
    if ( v55 == *((_QWORD **)this + 185) )
    {
      std::vector<std::shared_ptr<WallpaperSurface>>::_Emplace_reallocate<std::shared_ptr<WallpaperSurface> const &>(
        (_QWORD *)this + 183,
        *((char **)this + 184),
        v53);
    }
    else
    {
      std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v55, v53, v54, (char *)this + 1464);
      *(_QWORD *)(v56 + 8) += 16LL;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v72);
    wil::details::lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>::~lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>((__int64 *)&v76);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
    if ( v44 )
    {
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v57);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v73);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v58);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v59);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
    return 0LL;
  }
  v66 = 0LL;
  v49 = *(_QWORD *)v64;
  v66 = 0LL;
  v50 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, GUID *, struct ID2D1Effect **))(v49 + 504))(
          v64,
          &CLSID_D2D1Tile,
          &v66);
  v47 = v50;
  if ( v50 >= 0 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, struct ID2D1Bitmap *, __int64))(*(_QWORD *)v66 + 112LL))(
      v66,
      0LL,
      v72,
      1LL);
    (*(void (__fastcall **)(struct ID2D1Bitmap *, unsigned int *))(*(_QWORD *)v72 + 32LL))(v72, v62);
    v60.left = 0.0;
    v60.top = 0.0;
    LODWORD(v60.right) = v62[0];
    LODWORD(v60.bottom) = v62[1];
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, D2D_RECT_F *))(*(_QWORD *)v66 + 72LL))(
      v66,
      0LL,
      0LL,
      &v60);
    v75[0].x = (float)v70[0];
    v75[0].y = (float)v70[1];
    ID2D1DeviceContext::DrawImage(v64, v66, v75, v51, (enum D2D1_INTERPOLATION_MODE)16, D2D1_COMPOSITE_MODE_SOURCE_COPY);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v66);
    goto LABEL_98;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2514LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v50);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v66);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v72);
  wil::details::lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>::~lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>((__int64 *)&v76);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v64);
  if ( v44 )
  {
LABEL_95:
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v57);
  }
LABEL_96:
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v73);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v58);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v59);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v63);
  return v47;
}
