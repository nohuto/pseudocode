/*
 * XREFs of ?CreateHostBackdropBrush@UI@WindowsInternal@@YAJPEAUIDCompositionDesktopDevicePartner@@PEAPEAUICompositionBrush@Composition@1Windows@@@Z
 * Callers:
 *     ?EnsureEffectsInitialized@CCompositionEffectCache@@AEAAXXZ
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIExpCompositionProjectedShadow@Composition@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@@WRL@Microsoft@@@012@@Z
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?InternalRelease@?$ComPtr@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?put_BlurAmount@GaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJM@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UIGaussianBlurEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WindowsInternal::UI::CreateHostBackdropBrush(
        __int64 (__fastcall ***this)(WindowsInternal::UI *, GUID *, __int64 *),
        struct IDCompositionDesktopDevicePartner *a2,
        struct Windows::UI::Composition::ICompositionBrush **a3)
{
  HRESULT v5; // eax
  __int64 (__fastcall *v6)(WindowsInternal::UI *, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v7)(_QWORD, HSTRING, _QWORD); // rdi
  HRESULT v8; // eax
  int v9; // eax
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  int v11; // eax
  __int64 (__fastcall **v12)(WindowsInternal::UI *, GUID *, __int64 *); // rax
  __int64 *v13; // rax
  int v14; // eax
  __int64 (__fastcall *v15)(__int64 (__fastcall *)(WindowsInternal::UI *, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v16; // eax
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 (__fastcall **v22)(WindowsInternal::UI *, GUID *, __int64 *); // rax
  __int64 *v23; // rax
  int v24; // eax
  __int64 (__fastcall *v25)(_QWORD, __int64, _QWORD); // rdi
  __int64 (__fastcall *v26)(__int64 (__fastcall *)(WindowsInternal::UI *, GUID *, __int64 *), __int64 (__fastcall **)(WindowsInternal::UI *, GUID *, __int64 *)); // rdi
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 (__fastcall *v29)(_QWORD, HSTRING, __int64); // rsi
  HRESULT v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 (__fastcall ***v34)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v35; // rcx
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v37; // rcx
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // r9
  __int64 (__fastcall *v42)(__int64, GUID *, __int64); // r10
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 (__fastcall ***v45)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v46; // rcx
  __int64 (__fastcall ***v47)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v48; // rcx
  __int64 (__fastcall *v49)(WindowsInternal::UI *, GUID *, __int64 *); // [rsp+20h] [rbp-49h] BYREF
  __int64 (__fastcall ***v50)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-41h] BYREF
  __int64 v51; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-31h] BYREF
  __int64 v53; // [rsp+40h] [rbp-29h] BYREF
  __int64 (__fastcall *v54)(WindowsInternal::UI *, GUID *, __int64 *); // [rsp+48h] [rbp-21h] BYREF
  __int64 (__fastcall *v55)(WindowsInternal::UI *, GUID *, __int64 *); // [rsp+50h] [rbp-19h] BYREF
  __int64 (__fastcall *v56)(WindowsInternal::UI *, GUID *, __int64 *); // [rsp+58h] [rbp-11h] BYREF
  __int64 v57; // [rsp+60h] [rbp-9h] BYREF
  __int64 (__fastcall *v58)(WindowsInternal::UI *, GUID *, __int64 *); // [rsp+68h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  HSTRING string; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *(_QWORD *)a2 = 0LL;
  v49 = 0LL;
  string = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.UI.Composition.CompositionEffectSourceParameter",
         0x37u,
         &hstringHeader,
         &string);
  if ( v5 < 0 )
  {
    RaiseException(v5, 1u, 0, 0LL);
    __debugbreak();
  }
  LODWORD(v6) = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>>(
                  (__int64)string,
                  (__int64 *)&v49);
  if ( (int)v6 < 0 )
  {
    goto LABEL_23;
  }
  v6 = v49;
  v50 = 0LL;
  v7 = *(__int64 (__fastcall **)(_QWORD, HSTRING, _QWORD))(*(_QWORD *)v49 + 48LL);
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::InternalRelease((__int64 *)&v50);
  string = 0LL;
  v8 = WindowsCreateStringReference(L"source", 6u, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    RaiseException(v8, 1u, 0, 0LL);
    __debugbreak();
  }
  v9 = v7(v6, string, &v50);
  LODWORD(v6) = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      25LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v9);
LABEL_37:
    v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v50;
    if ( v50 )
    {
      v50 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v36)[2])(v36);
    }
    goto LABEL_39;
  }
  v6 = (__int64 (__fastcall *)(WindowsInternal::UI *, GUID *, __int64 *))v50;
  v51 = 0LL;
  v10 = **v50;
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::InternalRelease(&v51);
  v11 = v10(v6, &GUID_2d8f9ddc_4339_4eb9_9216_f9deb75658a2, &v51);
  LODWORD(v6) = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      27LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v11);
LABEL_35:
    v35 = v51;
    if ( v51 )
    {
      v51 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    goto LABEL_37;
  }
  v12 = *this;
  v55 = 0LL;
  v6 = *v12;
  v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>((__int64 *)&v55);
  v14 = v6((WindowsInternal::UI *)this, &GUID_735081dc_5e24_45da_a38f_e32cc349a9a0, v13);
  LODWORD(v6) = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      29LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v14);
LABEL_34:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v55);
    goto LABEL_35;
  }
  v6 = v55;
  v52 = 0LL;
  v15 = *(__int64 (__fastcall **)(__int64 (__fastcall *)(WindowsInternal::UI *, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v55 + 64LL);
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::InternalRelease((__int64 *)&v52);
  v16 = v15(v6, &v52);
  LODWORD(v6) = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      32LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v16);
LABEL_32:
    v34 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v52;
    if ( v52 )
    {
      v52 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v34)[2])(v34);
    }
    goto LABEL_34;
  }
  v6 = (__int64 (__fastcall *)(WindowsInternal::UI *, GUID *, __int64 *))v52;
  v57 = 0LL;
  v17 = **v52;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
  v18 = v17(v6, &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46, &v57);
  LODWORD(v6) = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      34LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v18);
LABEL_31:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
    goto LABEL_32;
  }
  v56 = 0LL;
  v53 = 0LL;
  LODWORD(v6) = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,>(&v53);
  if ( (int)v6 < 0 )
  {
    v39 = 40LL;
    goto LABEL_45;
  }
  *(_DWORD *)(v53 + 76) = 1;
  LODWORD(v6) = Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect::put_BlurAmount(
                  (Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect *)(v53 + 32),
                  30.0);
  if ( (int)v6 < 0 )
  {
    v39 = 43LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v39,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v6);
    goto LABEL_28;
  }
  v19 = v53;
  v20 = v51;
  if ( *(_QWORD *)(v53 + 64) != v51 )
  {
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 8LL))(v51);
    }
    v21 = *(_QWORD *)(v19 + 64);
    *(_QWORD *)(v19 + 64) = v20;
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  v22 = *this;
  v58 = 0LL;
  v6 = *v22;
  v23 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<Windows::UI::Composition::IExpCompositionProjectedShadow>>((__int64 *)&v58);
  v24 = v6((WindowsInternal::UI *)this, &GUID_b403ca50_7f8c_4e83_985f_cc45060036d8, v23);
  LODWORD(v6) = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      47LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v24);
LABEL_27:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v58);
LABEL_28:
    v33 = v53;
    if ( v53 )
    {
      v53 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::Release(v33);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
    goto LABEL_31;
  }
  v6 = v58;
  v54 = 0LL;
  v25 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v58 + 88LL);
  Microsoft::WRL::ComPtr<Windows::UI::Composition::ICompositionEffectSourceParameterFactory>::InternalRelease((__int64 *)&v54);
  LODWORD(v6) = v25(v6, v53, &v54);
  if ( (int)v6 < 0 )
  {
    v31 = 50LL;
    goto LABEL_25;
  }
  v6 = v54;
  v26 = *(__int64 (__fastcall **)(__int64 (__fastcall *)(WindowsInternal::UI *, GUID *, __int64 *), __int64 (__fastcall **)(WindowsInternal::UI *, GUID *, __int64 *)))(*(_QWORD *)v54 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
  LODWORD(v6) = v26(v6, &v56);
  if ( (int)v6 < 0 )
  {
    v31 = 51LL;
    goto LABEL_25;
  }
  v6 = v56;
  v27 = v57;
  v28 = *(_QWORD *)v56;
  string = 0LL;
  v29 = *(__int64 (__fastcall **)(_QWORD, HSTRING, __int64))(v28 + 56);
  v30 = WindowsCreateStringReference(L"source", 6u, &hstringHeader, &string);
  if ( v30 < 0 )
  {
    RaiseException(v30, 1u, 0, 0LL);
    __debugbreak();
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      22LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v6);
LABEL_39:
    v37 = (__int64)v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    return (unsigned int)v6;
  }
  LODWORD(v6) = v29(v6, string, v27);
  if ( (int)v6 < 0 )
  {
    v31 = 53LL;
    goto LABEL_25;
  }
  v40 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)a2);
  LODWORD(v6) = v42(v41, &GUID_ab0d7608_30c0_40e9_b568_b60a6bd1fb46, v40);
  if ( (int)v6 < 0 )
  {
    v31 = 55LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\windowacrylicbackdrop.h",
      (const char *)(unsigned int)v6);
    v32 = (__int64)v54;
    if ( v54 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    goto LABEL_27;
  }
  v43 = (__int64)v54;
  if ( v54 )
  {
    v54 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v58);
  v44 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::IGaussianBlurEffect>::Release(v44);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
  v45 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v52;
  if ( v52 )
  {
    v52 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v45)[2])(v45);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v55);
  v46 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
  }
  v47 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v50;
  if ( v50 )
  {
    v50 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v47)[2])(v47);
  }
  v48 = (__int64)v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
  return 0LL;
}
