/*
 * XREFs of ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 * Callees:
 *     ??$?4UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z
 *     ??0_lambda_19e03c8e42132b9889cd2e32b251bfc4_@@QEAA@AEAP8CPinnedList@@EAAJW4TaskbarLayoutType@@@ZAEAW42@AEAJ@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDesktopPositioner::_GetLaunchPosition(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IApplicationViewPosition **a3)
{
  _QWORD *v4; // rbx
  int v5; // r15d
  __int64 v6; // r8
  __int64 v7; // r9
  struct wil::details::IFunctorHost *v8; // r8
  __int64 (__fastcall *v9)(struct IApplicationView *, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(struct IApplicationView *, DiagnosticsInfo *); // rbx
  int v13; // eax
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, __int64, DiagnosticsInfo, __int64 *); // rbx
  BOOL v16; // r14d
  int (__fastcall *v17)(struct IApplicationView *, GUID *, __int64 *); // rbx
  __int64 *v18; // rax
  IUnknownVtbl *lpVtbl; // rbx
  int (__fastcall *v20)(IUnknownVtbl *, __int64 *); // rdi
  int DefaultRect; // eax
  __int64 v22; // rdx
  char IsEnabled; // al
  CDesktopPositioner *v24; // rcx
  __int64 v25; // rbx
  int fixed; // eax
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  struct IApplicationView *v31; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown v32; // [rsp+50h] [rbp-B0h] BYREF
  int (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  DiagnosticsInfo v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int16 v37; // [rsp+78h] [rbp-88h]
  __int64 v38[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v39; // [rsp+90h] [rbp-70h] BYREF
  __int64 v40; // [rsp+98h] [rbp-68h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  _BYTE v43[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+C4h] [rbp-3Ch]
  struct tagRECT v46; // [rsp+D8h] [rbp-28h] BYREF
  struct tagRECT v47; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v48; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v31 = a2;
  v39 = (__int64 *)a3;
  *a3 = 0LL;
  v4 = _lambda_19e03c8e42132b9889cd2e32b251bfc4_::_lambda_19e03c8e42132b9889cd2e32b251bfc4_(
         &v40,
         (__int64)&v31,
         (__int64)this,
         (__int64)&v39);
  v34 = (DiagnosticsInfo)retaddr;
  v35 = (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp";
  v36 = 0LL;
  v37 = 1978;
  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBar>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::GetImpl'::`2'::impl,
    1u,
    v6,
    v7);
  v38[0] = (__int64)&off_1807C8DA8;
  v38[1] = (__int64)v4;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v43, 6353283, &v34);
  wil::details::RunFunctor((wil::details *)v38, (struct wil::details::IFunctor *)v43, v8);
  if ( v44 )
  {
    *(_DWORD *)(v44 + 16) = v45;
  }
  if ( *v39 )
  {
    return 0LL;
  }
  v33 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v31 + 136LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
  v41 = -1LL;
  v42 = -1LL;
  v10 = v9(v31, &v40);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1994LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v10);
LABEL_43:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    return v11;
  }
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v12 = *(__int64 (__fastcall **)(struct IApplicationView *, DiagnosticsInfo *))(*(_QWORD *)v31 + 488LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  v35 = -1LL;
  v36 = -1LL;
  v13 = v12(v31, &v34);
  v11 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1997LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v13);
LABEL_42:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    goto LABEL_43;
  }
  v28 = 0LL;
  v14 = *((_QWORD *)this + 34);
  v15 = *(int (__fastcall **)(__int64, __int64, DiagnosticsInfo, __int64 *))(*(_QWORD *)v14 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  if ( ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v15)(v14, v40, v34, &v28) >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
    {
      v30 = 2;
      if ( !*((_BYTE *)this + 577) )
      {
        if ( CDesktopPositioner::ShouldMaximizeViewByDefault(
               this,
               (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v31) )
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v28 + 32LL))(v28, &v30) >= 0 && v30 == 2 )
          {
            v48 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v28 + 56LL))(v28, &v48) >= 0 )
            {
              v38[0] = 0LL;
              LODWORD(v29) = 3;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38);
              if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                          v38,
                          (int *)&v29,
                          &v48) >= 0 )
              {
                v25 = v38[0];
                if ( v28 != v38[0] )
                {
                  v29 = v38[0];
                  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v29);
                  v29 = v28;
                  v28 = v25;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v38);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=<IOcclusionBasedApplicationViewPosition>(
      (__int64 *)&v33,
      &v28);
    v5 = 0;
    goto LABEL_39;
  }
  v16 = 0;
  v32.lpVtbl = 0LL;
  v17 = **(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))v31;
  v18 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v32);
  if ( v17(v31, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v18) >= 0 )
  {
    v29 = 0LL;
    lpVtbl = v32.lpVtbl;
    v20 = (int (__fastcall *)(IUnknownVtbl *, __int64 *))*((_QWORD *)v32.lpVtbl->QueryInterface + 3);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
    if ( v20(lpVtbl, &v29) >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 328LL))(v29, 0LL) != 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
  }
  v46 = 0LL;
  DefaultRect = CDesktopPositioner::_GetDefaultRect(this, 0LL, v16, &v46);
  v11 = DefaultRect;
  if ( DefaultRect < 0 )
  {
    v22 = 2022LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)DefaultRect);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v32);
LABEL_41:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    goto LABEL_42;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl);
  v24 = (CDesktopPositioner *)*((unsigned int *)this + 136);
  if ( IsEnabled )
  {
    if ( !(_DWORD)v24
      || !*((_BYTE *)this + 577)
      && CDesktopPositioner::ShouldMaximizeViewByDefault(
           this,
           (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v31) )
    {
      goto LABEL_20;
    }
  }
  else if ( !(_DWORD)v24 )
  {
LABEL_20:
    v47 = 0LL;
    DefaultRect = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v24, &v46, &v47);
    v11 = DefaultRect;
    if ( DefaultRect < 0 )
    {
      v22 = 2038LL;
      goto LABEL_15;
    }
    v30 = 3;
    DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                    (__int64 *)&v33,
                    &v30,
                    (__int128 *)&v47.left);
    v11 = DefaultRect;
    if ( DefaultRect < 0 )
    {
      v22 = 2039LL;
      goto LABEL_15;
    }
    goto LABEL_27;
  }
  DefaultRect = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
                  (__int64 *)&v33,
                  &v46);
  v11 = DefaultRect;
  if ( DefaultRect < 0 )
  {
    v22 = 2033LL;
    goto LABEL_15;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v32);
LABEL_39:
  fixed = CDesktopPositioner::_FixPosition(this, v5, v33, v39);
  v11 = fixed;
  if ( fixed < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2080LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)fixed);
    goto LABEL_41;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  return 0LL;
}
