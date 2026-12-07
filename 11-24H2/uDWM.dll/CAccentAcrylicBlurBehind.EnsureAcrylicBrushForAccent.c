/*
 * XREFs of ?EnsureAcrylicBrushForAccent@CAccentAcrylicBlurBehind@@AEAAJKPEBN@Z
 * Callers:
 *     ?UpdateAcrylicBlurBehind@CAccentAcrylicBlurBehind@@QEAAJAEBUACCENT_POLICY@@KPEBN@Z
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$As@UICompositor@Composition@UI@Windows@@@?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICompositor@Composition@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnsureNoiseSurfaceBrush@CAccentAcrylicBlurBehind@@AEAAJXZ
 *     ?GetLuminosityOpacityReference@CAccentAcrylicBlurBehind@@AEAAJNPEAPEAU?$IReference@N@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CAccentAcrylicBlurBehind::EnsureAcrylicBrushForAccent(
        CAccentAcrylicBlurBehind *this,
        int a2,
        double *a3)
{
  __int64 *v6; // rbx
  double i; // xmm6_8
  __int64 *v8; // r12
  HRESULT v10; // eax
  signed __int32 ActivationFactory; // eax
  __int64 (__fastcall *v12)(__int64 *, GUID *, __int64 *); // rdi
  __int64 *v13; // rax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  __int64 (__fastcall *v16)(__int64 *, __int64, _QWORD, __int64, int, int, __int64 **); // rdi
  signed __int32 v17; // eax
  int v18; // eax
  HRESULT v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  signed __int32 LuminosityOpacityReference; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 *v26; // rcx
  signed __int32 v27; // eax
  __int64 (__fastcall *v28)(__int64 *, GUID *, __int64 *); // rdi
  signed __int32 v29; // eax
  __int64 *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 *v34; // rcx
  __int64 *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 *v39; // rcx
  int v40; // [rsp+30h] [rbp-81h]
  __int64 *v41; // [rsp+48h] [rbp-69h] BYREF
  __int64 *v42; // [rsp+50h] [rbp-61h] BYREF
  __int64 v43; // [rsp+58h] [rbp-59h] BYREF
  __int64 v44; // [rsp+60h] [rbp-51h] BYREF
  __int64 *v45; // [rsp+68h] [rbp-49h] BYREF
  int v46; // [rsp+70h] [rbp-41h]
  unsigned int v47; // [rsp+74h] [rbp-3Dh]
  HSTRING_HEADER v48; // [rsp+78h] [rbp-39h] BYREF
  HSTRING v49; // [rsp+90h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-19h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  LODWORD(v6) = 0;
  if ( a3 )
  {
    goto LABEL_9;
  }
  for ( i = DOUBLE_N1_0; ; i = *a3 )
  {
    v8 = (__int64 *)((char *)this + 280);
    if ( !std::operator==<CWindowBorder::CCachedBorderBrush>((_QWORD *)this + 35)
      && *((_DWORD *)this + 82) == a2
      && *((double *)this + 42) == i )
    {
      return (unsigned int)v6;
    }
    v41 = 0LL;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>((__int64 *)&v41);
    string = 0LL;
    v10 = WindowsCreateStringReference(L"Windows.UI.Xaml.Media.AcrylicBrush", 0x22u, &hstringHeader, &string);
    if ( v10 >= 0 )
    {
      break;
    }
    RaiseException(v10, 1u, 0, 0LL);
LABEL_9:
    ;
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)string,
                        (__int64)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                        (__int64)v6);
  LODWORD(v6) = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ActivationFactory, 0x4FDu, 0LL);
    goto LABEL_61;
  }
  v42 = 0LL;
  v6 = v41;
  v12 = *(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*v41;
  v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>((__int64 *)&v42);
  v14 = v12(v6, &GUID_89c2d40e_e139_58af_b3ef_70f0c0abf608, v13);
  LODWORD(v6) = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x501u, 0LL);
LABEL_59:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v42);
LABEL_61:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v41);
    return (unsigned int)v6;
  }
  v44 = 0LL;
  v15 = Microsoft::WRL::ComPtr<IDCompositionDesktopDevicePartner>::As<Windows::UI::Composition::ICompositor>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 31,
          &v44);
  LODWORD(v6) = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x505u, 0LL);
LABEL_57:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v44);
    goto LABEL_59;
  }
  v43 = 0LL;
  if ( a3 )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    v45 = 0LL;
    v6 = v42;
    v16 = *(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, int, int, __int64 **))(*v42 + 56);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v45);
    v46 = 255;
    LOBYTE(v47) = HIBYTE(a2);
    *(_WORD *)((char *)&v47 + 1) = a2;
    HIBYTE(v47) = BYTE2(a2);
    LOBYTE(v40) = 0;
    v17 = v16(v6, v44, v47, v43, 255, v40, &v45);
    LODWORD(v6) = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x517u, 0LL);
      goto LABEL_55;
    }
    v18 = CAccentAcrylicBlurBehind::EnsureNoiseSurfaceBrush(this);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1310LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
        (const char *)(unsigned int)v18);
    }
    v49 = 0LL;
    v19 = WindowsCreateStringReference(L"Noise", 5u, &v48, &v49);
    if ( v19 >= 0 )
    {
      break;
    }
    RaiseException(v19, 1u, 0, 0LL);
LABEL_19:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v43);
    LuminosityOpacityReference = CAccentAcrylicBlurBehind::GetLuminosityOpacityReference(v21, v20, &v43);
    LODWORD(v6) = LuminosityOpacityReference;
    if ( LuminosityOpacityReference < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, LuminosityOpacityReference, 0x50Au, 0LL);
      v23 = v43;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v24 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v25 = (__int64)v42;
      if ( v42 )
      {
        v42 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      v26 = v41;
      if ( v41 )
      {
        v41 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v26 + 16))(v26);
      }
      return (unsigned int)v6;
    }
  }
  v27 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, _QWORD))(*v45 + 56))(v45, v49, *((_QWORD *)this + 36));
  LODWORD(v6) = v27;
  if ( v27 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0x522u, 0LL);
    v49 = 0LL;
LABEL_55:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v45);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v43);
    goto LABEL_57;
  }
  v6 = v45;
  v28 = *(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*v45;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v8);
  v29 = v28(v6, &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46, v8);
  LODWORD(v6) = v29;
  if ( v29 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v29, 0x53Au, 0LL);
    v49 = 0LL;
    v35 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v35 + 16))(v35);
    }
    v36 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    v37 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    v38 = (__int64)v42;
    if ( v42 )
    {
      v42 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    v39 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v39 + 16))(v39);
    }
  }
  else
  {
    *((_DWORD *)this + 82) = a2;
    *((double *)this + 42) = i;
    v49 = 0LL;
    v30 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v30 + 16))(v30);
    }
    v31 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    v32 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v33 = (__int64)v42;
    if ( v42 )
    {
      v42 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v34 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v34 + 16))(v34);
    }
  }
  return (unsigned int)v6;
}
