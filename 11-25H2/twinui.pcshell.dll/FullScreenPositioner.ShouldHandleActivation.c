/*
 * XREFs of ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?GetTargetPresenterKind@ViewModePreferencesHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4ApplicationWindowPresenterKindInternal@WindowingEnvironment@ApplicationModel@Internal@5@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsFullScreenModeDisabledForView@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall FullScreenPositioner::ShouldHandleActivation(
        FullScreenPositioner *this,
        int (__fastcall ***a2)(FullScreenPositionerHelpers *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  int (__fastcall *v6)(FullScreenPositionerHelpers *, GUID *, __int64 *); // rbx
  __int64 *v7; // rax
  struct IApplicationView *v8; // rdx
  PositionerPropertySetHelpers *v9; // rcx
  int DetailsForActivation; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rcx
  struct IApplicationView *v13; // rdx
  bool IsFullScreenCompatQuirkedApp; // al
  unsigned int v15; // edi
  int (__fastcall *v16)(FullScreenPositionerHelpers *, GUID *, __int64 *); // rbx
  int (__fastcall *v17)(FullScreenPositionerHelpers *, GUID *, __int64 *); // rbx
  HRESULT (__cdecl *v18)(IUnknown *, const IID *const, void **); // rbx
  int TargetPresenterKind; // eax
  bool *v20; // r9
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 v24; // [rsp+20h] [rbp-30h] BYREF
  ViewModePreferencesHelpers *v25; // [rsp+28h] [rbp-28h] BYREF
  __int64 v26; // [rsp+30h] [rbp-20h] BYREF
  __int64 v27; // [rsp+38h] [rbp-18h]
  __int64 v28; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  struct IUnknown v30; // [rsp+98h] [rbp+48h] BYREF
  int v31; // [rsp+A8h] [rbp+58h] BYREF

  v24 = 0LL;
  v6 = **a2;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v24);
  if ( v6((FullScreenPositionerHelpers *)a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v7) >= 0
    && !FullScreenPositionerHelpers::IsFullScreenModeDisabledForView((FullScreenPositionerHelpers *)a2, v8) )
  {
    LODWORD(v30.lpVtbl) = 0;
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(v9, a3, &v30, 0LL);
    v11 = retaddr;
    if ( DetailsForActivation < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        367LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)DetailsForActivation);
    }
    if ( ((__int64)v30.lpVtbl & 0x10) != 0 )
    {
      v12 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return 0LL;
    }
    if ( !(unsigned int)IsGamingFullScreenExperienceActive(v11) )
    {
      IsFullScreenCompatQuirkedApp = FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(a2, v13);
      v15 = IsFullScreenCompatQuirkedApp;
      if ( !IsFullScreenCompatQuirkedApp )
      {
        v26 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v16 = (*a2)[17];
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        v27 = -1LL;
        v28 = -1LL;
        if ( ((int (__fastcall *)(int (__fastcall ***)(FullScreenPositionerHelpers *, GUID *, __int64 *), __int64 *))v16)(
               a2,
               &v26) >= 0 )
        {
          LODWORD(v30.lpVtbl) = 0;
          if ( (*(int (__fastcall **)(_QWORD, __int64, struct IUnknown *))(**((_QWORD **)this + 18) + 24LL))(
                 *((_QWORD *)this + 18),
                 v26,
                 &v30) >= 0 )
          {
            v15 = LODWORD(v30.lpVtbl) == 2;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      }
      if ( !v15 )
      {
        v30.lpVtbl = 0LL;
        v17 = (*a2)[33];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        if ( ((int (__fastcall *)(int (__fastcall ***)(FullScreenPositionerHelpers *, GUID *, __int64 *), struct IUnknown *))v17)(
               a2,
               &v30) >= 0 )
        {
          v15 = (*((__int64 (__fastcall **)(IUnknownVtbl *))v30.lpVtbl->QueryInterface + 3))(v30.lpVtbl) == 4;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
      if ( a3 && !v15 )
      {
        v25 = 0LL;
        v18 = (HRESULT (__cdecl *)(IUnknown *, const IID *const, void **))**a3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        TargetPresenterKind = ((__int64 (__fastcall *)(_QWORD, GUID *, ViewModePreferencesHelpers **))v18)(
                                a3,
                                &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                                &v25);
        v21 = TargetPresenterKind;
        if ( TargetPresenterKind < 0 )
        {
          v22 = 415LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
            (const char *)(unsigned int)TargetPresenterKind);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v24);
          return v21;
        }
        v31 = 0;
        LOBYTE(v30.lpVtbl) = 0;
        TargetPresenterKind = ViewModePreferencesHelpers::GetTargetPresenterKind(
                                v25,
                                (struct Windows::Foundation::Collections::IPropertySet *)&v31,
                                (enum Windows::Internal::ApplicationModel::WindowingEnvironment::ApplicationWindowPresenterKindInternal *)&v30,
                                v20);
        v21 = TargetPresenterKind;
        if ( TargetPresenterKind < 0 )
        {
          v22 = 419LL;
          goto LABEL_25;
        }
        if ( !LOBYTE(v30.lpVtbl) || (v15 = 1, v31 != 2) )
        {
          v15 = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v24);
      return v15;
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v24);
  return 0LL;
}
