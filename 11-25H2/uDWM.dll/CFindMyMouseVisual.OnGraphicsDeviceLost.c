/*
 * XREFs of ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 * Callers:
 *     ?Initialize@CFindMyMouseVisual@@EEAAJXZ
 *     ?OnGraphicsDeviceLost@CWindowList@@QEAAXXZ
 * Callees:
 *     ??$as@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$as@UIDXGISurface@@UID3D11Texture2D@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGISurface@@@1@PEAUID3D11Texture2D@@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??$try_as@UCompositionAnimation@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionAnimation@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UCompositionBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UCompositionObject@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionObject@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UICompositionSurface@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUICompositionSurface@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDXGIOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4TopLevelWindow3DWrapper@Transitions@Udwm@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?CreateDrawingSurface2@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice2@UCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSizeInt32@Graphics@Windows@3@AEBW4DirectXPixelFormat@DirectX@563@AEBW4DirectXAlphaMode@8563@@Z
 *     ?CreateExpressionAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?CreateSolidColorBrush@ID2D1RenderTarget@@QEAAJAEBU_D3DCOLORVALUE@@PEAPEAUID2D1SolidColorBrush@@@Z
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?FillBrush@?$consume_Windows_UI_Composition_ICompositionSpriteShape@UICompositionSpriteShape@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?GetD2D1InteropDevice@CDesktopManager@@SAPEAUID2D1Device@@XZ
 *     ?OnSizeChanged@CIconicAnimatedVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?reset@?$com_ptr_t@UICompositionGraphicsDevice@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInputEffect@ID2D1Effect@@QEAAXIPEAU1@H@Z
 *     ?SetReferenceParameter@?$consume_Windows_UI_Composition_ICompositionAnimation@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionObject@Composition@UI@Windows@3@@Z
 *     ?SetSourceParameter@?$consume_Windows_UI_Composition_ICompositionEffectBrush@UICompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?SetVector2Parameter@?$consume_Windows_UI_Composition_ICompositionAnimation@UExpressionAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Shapes@?$consume_Windows_UI_Composition_IShapeVisual@UIShapeVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?Surface@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UID2D1RadialGradientBrush@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o_ceilf_0
 *     wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___
 */

// Hidden C++ exception states: #wind=38 #try_helpers=1
__int64 __fastcall CFindMyMouseVisual::OnGraphicsDeviceLost(CFindMyMouseVisual *this)
{
  CGraphicsDeviceManager *v2; // rdi
  const struct CSecondaryWindowRepresentation *v3; // rdx
  CIconicAnimatedVisual *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  struct IUnknown *v8; // r14
  struct ID2D1Device *D2D1InteropDevice; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64, GUID *, __int64); // r9
  __int64 v14; // r10
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 (__fastcall *v21)(__int64, GUID *, __int64); // r10
  int v22; // ebx
  CGraphicsDeviceManager *v23; // rdi
  signed int v24; // eax
  void *v25; // r8
  signed int v26; // eax
  ID2D1RenderTarget *v27; // rdi
  __int64 (__fastcall *v28)(ID2D1RenderTarget *, _QWORD, _QWORD, __int64 *); // r14
  __int64 v29; // rbx
  signed int v30; // eax
  signed int v31; // eax
  signed int v32; // eax
  winrt::Windows::Foundation::IUnknown *v33; // rax
  signed int v34; // eax
  struct ID2D1SolidColorBrush *v35; // rbx
  int v36; // eax
  unsigned int v37; // edi
  int v38; // eax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  __int64 v43; // rdx
  const struct D2D_POINT_2F *v44; // r8
  const struct D2D_RECT_F *v45; // r9
  winrt::Windows::Foundation::IUnknown *v46; // rax
  signed int v47; // eax
  ID2D1DeviceContext *v48; // rbx
  int v49; // eax
  int v50; // eax
  winrt::Windows::Foundation::IUnknown *v51; // rax
  signed int v52; // eax
  ID2D1DeviceContext *v53; // rbx
  int v54; // eax
  CGraphicsDeviceManager *v55; // rbx
  _QWORD *v56; // rax
  _QWORD *v57; // rax
  CGraphicsDeviceManager *v58; // rbx
  struct ID2D1Effect *v59; // [rsp+40h] [rbp-168h] BYREF
  signed int v60; // [rsp+48h] [rbp-160h] BYREF
  int v61[2]; // [rsp+50h] [rbp-158h] BYREF
  struct ID2D1SolidColorBrush *v62; // [rsp+58h] [rbp-150h] BYREF
  ID2D1DeviceContext *v63; // [rsp+60h] [rbp-148h] BYREF
  struct ID2D1Effect *v64; // [rsp+68h] [rbp-140h] BYREF
  ID2D1RenderTarget *v65; // [rsp+70h] [rbp-138h] BYREF
  __int64 v66; // [rsp+78h] [rbp-130h] BYREF
  __int64 (__fastcall ***v67)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp-128h] BYREF
  __int64 v68; // [rsp+88h] [rbp-120h] BYREF
  __int64 *v69; // [rsp+90h] [rbp-118h] BYREF
  __int64 (__fastcall ***v70)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp-110h] BYREF
  CGraphicsDeviceManager *v71; // [rsp+A0h] [rbp-108h] BYREF
  __int64 *v72; // [rsp+A8h] [rbp-100h] BYREF
  void (__fastcall ***v73)(_QWORD, void *, __int64 *); // [rsp+B0h] [rbp-F8h] BYREF
  __int64 *v74[2]; // [rsp+B8h] [rbp-F0h] BYREF
  char v75; // [rsp+C8h] [rbp-E0h]
  struct _D3DCOLORVALUE v76; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE v77[24]; // [rsp+E0h] [rbp-C8h] BYREF
  __int128 v78; // [rsp+100h] [rbp-A8h] BYREF
  _BYTE v79[24]; // [rsp+110h] [rbp-98h] BYREF
  _BYTE v80[24]; // [rsp+128h] [rbp-80h] BYREF
  int v81; // [rsp+148h] [rbp-60h] BYREF
  __int128 v82; // [rsp+14Ch] [rbp-5Ch]
  __int128 v83; // [rsp+15Ch] [rbp-4Ch]
  __int64 v84; // [rsp+16Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  v2 = (CGraphicsDeviceManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7);
  CIconicAnimatedVisual::OnSizeChanged(v4, v3);
  v5 = CGraphicsDeviceManager::EnsureGraphicsDeviceCreated(v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      93LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\GraphicsDeviceManager.h",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      319LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)v6);
    return v6;
  }
  v71 = v2;
  v8 = (struct IUnknown *)*((_QWORD *)v2 + 6);
  v69 = 0LL;
  v68 = 0LL;
  D2D1InteropDevice = CDesktopManager::GetD2D1InteropDevice();
  v12 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
          (__int64)&v69,
          v10,
          v11,
          **(_QWORD **)D2D1InteropDevice);
  v15 = v13(v14, &GUID_a44472e1_8dfb_4e60_8492_6e2861c9ca8b, v12);
  v6 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      324LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v15);
LABEL_11:
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v68);
    wil::com_ptr_t<IDXGIOutput,wil::err_returncode_policy>::~com_ptr_t<IDXGIOutput,wil::err_returncode_policy>((__int64 *)&v69);
    return v6;
  }
  v59 = 0LL;
  v16 = *v69;
  v59 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64 *, struct ID2D1Effect **))(v16 + 112))(v69, &v59);
  v6 = v17;
  if ( v17 < 0 )
  {
    v18 = 326LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v17);
    wil::com_ptr_t<IDXGIOutput,wil::err_returncode_policy>::~com_ptr_t<IDXGIOutput,wil::err_returncode_policy>((__int64 *)&v59);
    goto LABEL_11;
  }
  wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset(&v68);
  v19 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&v68);
  v17 = v21(v20, &GUID_db6f6ddb_ac77_4e88_8253_819df9bbf140, v19);
  v6 = v17;
  if ( v17 < 0 )
  {
    v18 = 327LL;
    goto LABEL_10;
  }
  wil::com_ptr_t<IDXGIOutput,wil::err_returncode_policy>::~com_ptr_t<IDXGIOutput,wil::err_returncode_policy>((__int64 *)&v59);
  v22 = (int)o_ceilf_0(600.0);
  LODWORD(v78) = v22;
  DWORD1(v78) = v22;
  v23 = v71;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v71 + 3) + 32LL))(*((_QWORD *)v71 + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v23 + 8) + 24LL))(*((_QWORD *)v23 + 8));
  v74[1] = (__int64 *)&v71;
  v75 = 1;
  v65 = 0LL;
  *(_DWORD *)v77 = 0;
  *(_OWORD *)&v77[8] = 0LL;
  v24 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, ID2D1RenderTarget **))(*v69 + 32))(v69, 0LL, &v65);
  winrt::check_hresult(&v60, v24, (unsigned int *)v77);
  v70 = 0LL;
  winrt::copy_from_abi((winrt *)&v70, v8, v25);
  v67 = 0LL;
  *(_QWORD *)((char *)&v83 + 4) = 0LL;
  v84 = 0LL;
  v81 = v22;
  LODWORD(v82) = v22;
  *(_QWORD *)((char *)&v82 + 4) = 0x100000001LL;
  HIDWORD(v82) = 87;
  HIDWORD(v83) = 40;
  LODWORD(v83) = 1;
  *(_DWORD *)v77 = 0;
  *(_OWORD *)&v77[8] = 0LL;
  v26 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v68 + 40LL))(
          v68,
          &v81,
          0LL,
          &v67);
  winrt::check_hresult(&v60, v26, (unsigned int *)v77);
  v66 = 0LL;
  *(_DWORD *)v77 = 0;
  *(_OWORD *)&v77[8] = 0LL;
  v27 = v65;
  v28 = *(__int64 (__fastcall **)(ID2D1RenderTarget *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v65 + 496LL);
  winrt::impl::as<IDXGISurface,ID3D11Texture2D,0>(v61, v67);
  v29 = *(_QWORD *)v61;
  v30 = v28(v27, *(_QWORD *)v61, 0LL, &v66);
  winrt::check_hresult(&v60, v30, (unsigned int *)v77);
  if ( v29 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)v61);
  }
  v59 = 0LL;
  *(_OWORD *)v79 = _xmm;
  *(_DWORD *)v77 = 0;
  *(_OWORD *)&v77[8] = 0LL;
  v31 = ID2D1RenderTarget::CreateSolidColorBrush(v65, (const struct _D3DCOLORVALUE *)v79, &v59);
  winrt::check_hresult(&v60, v31, (unsigned int *)v77);
  (*(void (__fastcall **)(ID2D1RenderTarget *, __int64))(*(_QWORD *)v65 + 592LL))(v65, v66);
  (*(void (__fastcall **)(ID2D1RenderTarget *))(*(_QWORD *)v65 + 384LL))(v65);
  (*(void (__fastcall **)(ID2D1RenderTarget *, _QWORD))(*(_QWORD *)v65 + 376LL))(v65, 0LL);
  *(struct _D3DCOLORVALUE *)&v76.r = (struct _D3DCOLORVALUE)_xmm;
  (*(void (__fastcall **)(ID2D1RenderTarget *, struct _D3DCOLORVALUE *, struct ID2D1Effect *))(*(_QWORD *)v65 + 168LL))(
    v65,
    &v76,
    v59);
  *(_DWORD *)v77 = 0;
  *(_OWORD *)&v77[8] = 0LL;
  v32 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, _QWORD, _QWORD))(*(_QWORD *)v65 + 392LL))(v65, 0LL, 0LL);
  winrt::check_hresult(&v60, v32, (unsigned int *)v77);
  (*(void (__fastcall **)(ID2D1RenderTarget *, _QWORD))(*(_QWORD *)v65 + 592LL))(v65, 0LL);
  if ( v59 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v59);
  }
  LODWORD(v64) = 1;
  v60 = 87;
  v33 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice2<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::CreateDrawingSurface2(
                                                  &v70,
                                                  v61,
                                                  &v78,
                                                  (unsigned int *)&v60,
                                                  (unsigned int *)&v64);
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((CFindMyMouseVisual *)((char *)this + 192), v33);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v61);
  winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 24,
    &v62);
  v63 = 0LL;
  *(_QWORD *)v61 = 0LL;
  *(_DWORD *)v77 = 0;
  *(_OWORD *)&v77[8] = 0LL;
  v34 = (*(__int64 (__fastcall **)(struct ID2D1SolidColorBrush *, _QWORD, void *, ID2D1DeviceContext **, int *))(*(_QWORD *)v62 + 24LL))(
          v62,
          0LL,
          &winrt::impl::guid_v<ID2D1DeviceContext>,
          &v63,
          v61);
  winrt::check_hresult(&v60, v34, (unsigned int *)v77);
  *(_OWORD *)v80 = _xmm;
  *(float *)&v80[16] = (float)v61[0];
  *(float *)&v80[20] = (float)v61[1];
  (*(void (__fastcall **)(ID2D1DeviceContext *, _BYTE *))(*(_QWORD *)v63 + 240LL))(v63, v80);
  v35 = v62;
  if ( v62 )
  {
    (*(void (__fastcall **)(struct ID2D1SolidColorBrush *))(*(_QWORD *)v62 + 8LL))(v62);
  }
  *(_QWORD *)&v76.r = v35;
  LOBYTE(v76.b) = 1;
  v64 = 0LL;
  v36 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(*(_QWORD *)v63 + 504LL))(
          v63,
          &CLSID_D2D1Shadow,
          &v64);
  v37 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      396LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v36);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)&v76);
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
    }
    if ( v62 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
    }
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v67);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v70);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
LABEL_169:
    v55 = v71;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v71 + 8) + 32LL))(*((_QWORD *)v71 + 8));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v55 + 3) + 40LL))(*((_QWORD *)v55 + 3));
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v68);
    wil::com_ptr_t<IDXGIOutput,wil::err_returncode_policy>::~com_ptr_t<IDXGIOutput,wil::err_returncode_policy>((__int64 *)&v69);
    return v37;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, __int64, __int64))(*(_QWORD *)v64 + 112LL))(v64, 0LL, v66, 1LL);
  v60 = 2;
  v38 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, signed int *, int))(*(_QWORD *)v64 + 72LL))(
          v64,
          2LL,
          0LL,
          &v60,
          4);
  v37 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      398LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v38);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)&v76);
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
    }
    if ( v62 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
    }
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v67);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v70);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    goto LABEL_169;
  }
  *(__m128i *)v79 = _mm_load_si128((const __m128i *)&_xmm);
  v39 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, _BYTE *, int))(*(_QWORD *)v64 + 72LL))(
          v64,
          1LL,
          0LL,
          v79,
          16);
  v37 = v39;
  if ( v39 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      400LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v39);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)&v76);
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
    }
    if ( v62 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
    }
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v67);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v70);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    goto LABEL_169;
  }
  v60 = 1101004800;
  v40 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, signed int *, int))(*(_QWORD *)v64 + 72LL))(
          v64,
          0LL,
          0LL,
          &v60,
          4);
  v37 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      401LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v40);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)&v76);
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
    }
    if ( v62 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
    }
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v67);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v70);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    goto LABEL_169;
  }
  v59 = 0LL;
  v41 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, GUID *, struct ID2D1Effect **))(*(_QWORD *)v63 + 504LL))(
          v63,
          &CLSID_D2D1Composite,
          &v59);
  v37 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      404LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v41);
    if ( v59 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v59);
    }
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)&v76);
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
    }
    if ( v62 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
    }
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v67);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v70);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    goto LABEL_169;
  }
  v60 = 5;
  v42 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, signed int *, int))(*(_QWORD *)v59 + 72LL))(
          v59,
          0LL,
          0LL,
          &v60,
          4);
  v37 = v42;
  if ( v42 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      405LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v42);
    if ( v59 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v59);
    }
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)&v76);
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
    }
    if ( v62 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
    }
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v67);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v70);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    goto LABEL_169;
  }
  ID2D1Effect::SetInputEffect(v59, v43, v64);
  (*(void (__fastcall **)(struct ID2D1Effect *, __int64, __int64, __int64))(*(_QWORD *)v59 + 112LL))(v59, 1LL, v66, 1LL);
  (*(void (__fastcall **)(ID2D1DeviceContext *, _QWORD))(*(_QWORD *)v63 + 376LL))(v63, 0LL);
  ID2D1DeviceContext::DrawImage(v63, v59, v44, v45);
  if ( v59 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v59);
  }
  if ( v64 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
  }
  wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)&v76);
  if ( v63 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
  }
  if ( v62 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
  }
  winrt::impl::try_as<winrt::Windows::UI::Composition::ICompositionSurface,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    v61,
    *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 24));
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Surface(
    (__int64 *)this + 25,
    (__int64 *)v61);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v61);
  v60 = 1;
  LODWORD(v64) = 87;
  v46 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice2<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::CreateDrawingSurface2(
                                                  &v70,
                                                  v61,
                                                  &v78,
                                                  (unsigned int *)&v64,
                                                  (unsigned int *)&v60);
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((CFindMyMouseVisual *)((char *)this + 232), v46);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v61);
  winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 29,
    &v63);
  v62 = 0LL;
  *(_QWORD *)v61 = 0LL;
  *(_DWORD *)v79 = 0;
  *(_OWORD *)&v79[8] = 0LL;
  v47 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, _QWORD, void *, struct ID2D1SolidColorBrush **, int *))(*(_QWORD *)v63 + 24LL))(
          v63,
          0LL,
          &winrt::impl::guid_v<ID2D1DeviceContext>,
          &v62,
          v61);
  winrt::check_hresult(&v60, v47, (unsigned int *)v79);
  *(_OWORD *)v77 = _xmm;
  *(float *)&v77[16] = (float)v61[0];
  *(float *)&v77[20] = (float)v61[1];
  (*(void (__fastcall **)(struct ID2D1SolidColorBrush *, _BYTE *))(*(_QWORD *)v62 + 240LL))(v62, v77);
  v48 = v63;
  if ( v63 )
  {
    (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v63 + 8LL))(v63);
  }
  *(_QWORD *)v79 = v48;
  v79[8] = 1;
  v59 = 0LL;
  v81 = 0;
  v82 = xmmword_180112750;
  v83 = _xmm;
  LODWORD(v84) = 0;
  v49 = (*(__int64 (__fastcall **)(struct ID2D1SolidColorBrush *, int *, __int64))(*(_QWORD *)v62 + 72LL))(
          v62,
          &v81,
          2LL);
  v37 = v49;
  if ( v49 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      440LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v49);
    if ( v59 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v59);
    }
    wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)v79);
    if ( v62 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
    }
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
    }
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v67);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v70);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    goto LABEL_169;
  }
  *(_OWORD *)v80 = 0x4396000043960000uLL;
  *(_DWORD *)&v80[16] = 1133903872;
  *(_DWORD *)&v80[20] = 1133903872;
  v64 = 0LL;
  v50 = (*(__int64 (__fastcall **)(struct ID2D1SolidColorBrush *, _BYTE *, _QWORD, struct ID2D1Effect *, struct ID2D1Effect **, struct ID2D1Effect **))(*(_QWORD *)v62 + 88LL))(
          v62,
          v80,
          0LL,
          v59,
          &v64,
          &v59);
  v37 = v50;
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      447LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v50);
    if ( v64 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
    }
    if ( v59 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v59);
    }
    wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)v79);
    if ( v62 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
    }
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
    }
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v67);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v70);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    goto LABEL_169;
  }
  (*(void (__fastcall **)(struct ID2D1SolidColorBrush *, _QWORD))(*(_QWORD *)v62 + 376LL))(v62, 0LL);
  (*(void (__fastcall **)(struct ID2D1SolidColorBrush *, __int64))(*(_QWORD *)v62 + 624LL))(v62, 1LL);
  *(_QWORD *)&v76.r = *(_QWORD *)v80;
  v76.b = *(D3DVALUE *)&v80[16];
  v76.a = *(D3DVALUE *)&v80[20];
  (*(void (__fastcall **)(struct ID2D1SolidColorBrush *, struct _D3DCOLORVALUE *, struct ID2D1Effect *))(*(_QWORD *)v62 + 168LL))(
    v62,
    &v76,
    v64);
  if ( v64 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v64);
  }
  if ( v59 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v59);
  }
  wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)v79);
  if ( v62 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
  }
  if ( v63 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
  }
  v60 = 1;
  LODWORD(v64) = 87;
  v51 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice2<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::CreateDrawingSurface2(
                                                  &v70,
                                                  v61,
                                                  &v78,
                                                  (unsigned int *)&v64,
                                                  (unsigned int *)&v60);
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((CFindMyMouseVisual *)((char *)this + 240), v51);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v61);
  winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::ICompositionDrawingSurfaceInterop>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 30,
    &v63);
  v59 = 0LL;
  *(_QWORD *)v61 = 0LL;
  *(_DWORD *)v80 = 0;
  *(_OWORD *)&v80[8] = 0LL;
  v52 = (*(__int64 (__fastcall **)(ID2D1DeviceContext *, _QWORD, void *, struct ID2D1Effect **, int *))(*(_QWORD *)v63 + 24LL))(
          v63,
          0LL,
          &winrt::impl::guid_v<ID2D1DeviceContext>,
          &v59,
          v61);
  winrt::check_hresult(&v60, v52, (unsigned int *)v80);
  *(_OWORD *)v77 = _xmm;
  *(float *)&v77[16] = (float)v61[0];
  *(float *)&v77[20] = (float)v61[1];
  (*(void (__fastcall **)(struct ID2D1Effect *, _BYTE *))(*(_QWORD *)v59 + 240LL))(v59, v77);
  v53 = v63;
  if ( v63 )
  {
    (*(void (__fastcall **)(ID2D1DeviceContext *))(*(_QWORD *)v63 + 8LL))(v63);
  }
  *(_QWORD *)v79 = v53;
  v79[8] = 1;
  v62 = 0LL;
  *(struct _D3DCOLORVALUE *)&v76.r = (struct _D3DCOLORVALUE)_mm_load_si128((const __m128i *)&_xmm);
  v54 = ID2D1RenderTarget::CreateSolidColorBrush(v59, &v76, &v62);
  v37 = v54;
  if ( v54 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      475LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
      (const char *)(unsigned int)v54);
    if ( v62 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
    }
    wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)v79);
    if ( v59 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v59);
    }
    if ( v63 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
    }
    if ( v66 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
    }
    if ( v67 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v67);
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v70);
    if ( v65 )
    {
      winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
    }
    goto LABEL_169;
  }
  (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD))(*(_QWORD *)v59 + 376LL))(v59, 0LL);
  v78 = _xmm;
  (*(void (__fastcall **)(struct ID2D1Effect *, __int128 *, struct ID2D1SolidColorBrush *))(*(_QWORD *)v59 + 168LL))(
    v59,
    &v78,
    v62);
  if ( v62 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v62);
  }
  wil::details::lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___::_lambda_call__lambda_714167d6645f869d179c0c7ab354eb8b___((__int64 *)v79);
  if ( v59 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v59);
  }
  if ( v63 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v63);
  }
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::SpriteVisual>::Compositor(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 21,
    v74);
  winrt::impl::consume_Windows_UI_Composition_IShapeVisual<winrt::Windows::UI::Composition::IShapeVisual>::Shapes(
    (__int64 **)this + 27,
    &v72);
  winrt::impl::try_as<winrt::Windows::UI::Composition::ICompositionSurface,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v78,
    *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 29));
  v56 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
          v74,
          &v59,
          (__int64 *)&v78);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    v61,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))*v56);
  winrt::param::hstring::hstring((winrt::param::hstring *)v77, L"gradient");
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    &v72,
    (__int64 *)v77,
    (__int64 *)v61);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v61);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v59);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v78);
  winrt::impl::try_as<winrt::Windows::UI::Composition::ICompositionSurface,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v78,
    *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 30));
  v57 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
          v74,
          &v59,
          (__int64 *)&v78);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    v61,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))*v57);
  winrt::param::hstring::hstring((winrt::param::hstring *)v77, L"cutout");
  winrt::impl::consume_Windows_UI_Composition_ICompositionEffectBrush<winrt::Windows::UI::Composition::ICompositionEffectBrush>::SetSourceParameter(
    &v72,
    (__int64 *)v77,
    (__int64 *)v61);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v61);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v59);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v78);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    v61,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))v72);
  winrt::impl::consume_Windows_UI_Composition_ICompositionSpriteShape<winrt::Windows::UI::Composition::ICompositionSpriteShape>::FillBrush(
    (__int64 *)this + 26,
    (__int64 *)v61);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v61);
  winrt::Windows::Foundation::IUnknown::operator=(
    (CFindMyMouseVisual *)((char *)this + 224),
    (winrt::Windows::Foundation::IUnknown *)&v72);
  winrt::param::hstring::hstring(
    (winrt::param::hstring *)v77,
    L"Matrix3x2.CreateFromScale(Vector2(content.Scale.X, content.Scale.Y), center)");
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateExpressionAnimation(
    v74,
    &v73,
    (__int64 *)v77);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionObject,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    v61,
    *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 22));
  winrt::param::hstring::hstring((winrt::param::hstring *)v80, L"content");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetReferenceParameter(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v73,
    v80,
    v61);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v61);
  v61[0] = 1133903872;
  v61[1] = 1133903872;
  winrt::param::hstring::hstring((winrt::param::hstring *)v80, L"center");
  winrt::impl::consume_Windows_UI_Composition_ICompositionAnimation<winrt::Windows::UI::Composition::ExpressionAnimation>::SetVector2Parameter(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v73,
    v80,
    v61);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionAnimation,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    v61,
    v73);
  winrt::param::hstring::hstring((winrt::param::hstring *)v77, L"cutoutTransform.TransformMatrix");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 28,
    v77,
    v61);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v61);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v73);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v72);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v74);
  if ( v66 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref(&v66);
  }
  if ( v67 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v67);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v70);
  if ( v65 )
  {
    winrt::com_ptr<ID2D1RadialGradientBrush>::unconditional_release_ref((__int64 *)&v65);
  }
  v58 = v71;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v71 + 8) + 32LL))(*((_QWORD *)v71 + 8));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v58 + 3) + 40LL))(*((_QWORD *)v58 + 3));
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v68);
  wil::com_ptr_t<IDXGIOutput,wil::err_returncode_policy>::~com_ptr_t<IDXGIOutput,wil::err_returncode_policy>((__int64 *)&v69);
  return 0LL;
}
