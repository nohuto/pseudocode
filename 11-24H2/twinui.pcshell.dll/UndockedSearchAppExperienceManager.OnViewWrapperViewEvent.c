/*
 * XREFs of ?OnViewWrapperViewEvent@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     ??R_lambda_e70cde33cb0c7d1a2119e2b787893688_@@QEBA@$$QEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIViewEventArgs@2345@@Z
 * Callees:
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@UWindowId@UI@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@UWindowId@UI@5@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@UWindowId@UI@Windows@@@Z
 *     ??$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCortanaShownEventArgs@@@12@AEAURect@Foundation@Windows@@@Z
 *     ??$UndockedSearchAppExperienceManager_OnViewWrapperViewEvent@AEAW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@AEAI@SearchAppExperienceManagerTelemetry@@SAXAEAW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@AEAI@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_46485871@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59771790@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61106536@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61294227@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnViewConsolidationRequested@UndockedSearchAppExperienceManager@@QEAAJXZ
 *     ?OnViewCreated@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?OnViewDestroyed@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?UndockedSearchAppExperienceManager_OnWindowChanged@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UndockedSearchExperienceManager_ViewWrapperUnexpectedNull@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?VisibilityRevoked@?$consume_Windows_Internal_Shell_Desktop_ViewManagerInterop_IViewVisibilityOverride@UIViewVisibilityOverride@ViewManagerInterop@Desktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UndockedSearchAppExperienceManager::OnViewWrapperViewEvent(
        UndockedSearchAppExperienceManager *this,
        struct IUnknown *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rbx
  volatile signed __int32 *v14; // rcx
  __int64 (__fastcall *v15)(__int64); // rax
  __int64 (__fastcall *v16)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, struct Windows::Foundation::Collections::IPropertySet **); // rbx
  int v17; // eax
  unsigned int v18; // ebx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v19; // rdx
  __int64 v20; // rax
  char v21; // dl
  char v22; // r8
  char v23; // r9
  char v24; // r10
  char v25; // r11
  char v26; // bl
  char v27; // di
  char v28; // si
  __int64 *v29; // rax
  void *v30; // r8
  int v31; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v32; // [rsp+28h] [rbp-38h] BYREF
  __int128 v33; // [rsp+30h] [rbp-30h] BYREF
  int v34; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v35[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v31 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v31);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1889LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v34 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61294227>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61294227>::GetImpl'::`2'::impl) )
  {
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v34);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1894LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_OnViewWrapperViewEvent<enum Windows::Internal::Shell::ViewManagerInterop::ViewEventType &,unsigned int &>(
    &v31,
    &v34);
  if ( v31 )
  {
    if ( v31 == 2 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61294227>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61294227>::GetImpl'::`2'::impl)
        && !*((_QWORD *)this + 7)
        && wil::details::FeatureImpl<__WilFeatureTraits_Feature_59771790>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59771790>::GetImpl'::`2'::impl) )
      {
        SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_ViewWrapperUnexpectedNull(v11);
        *(_QWORD *)&v33 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 7, &v33);
        v12 = Microsoft::WRL::Details::Make<CCortanaShownEventArgs,Windows::Foundation::Rect &>(
                (__int64 *)v35,
                (__int128 *)this + 8);
        v13 = *v12;
        *v12 = 0LL;
        v14 = v35[0];
        if ( v35[0] )
        {
          v35[0] = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::ICortanaShownEventArgs>::Release((__int64)v14);
        }
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>(
          (__int64)this + 320,
          (__int64)this,
          v13);
        if ( v13 )
        {
          v15 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL);
          if ( v15 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::ICortanaShownEventArgs>::Release )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::ICortanaShownEventArgs>::Release(v13);
          }
          else
          {
            v15(v13);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      }
      v32 = 0LL;
      v16 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)a3 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      v17 = v16(a3, &v32);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1932LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        return v18;
      }
      UndockedSearchAppExperienceManager::OnViewRequestNavigate(this, v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    }
    else
    {
      if ( v31 != 35 )
      {
        if ( v31 != 4 )
        {
          if ( v31 == 6 )
          {
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_OnWindowChanged(v10);
            if ( (unsigned int)SHIsSameObject(*((struct IUnknown **)this + 7), a2) )
            {
              v20 = ExperienceManagerUtils::WindowFromViewWrapper(
                      *((__int64 (__fastcall ****)(__int64, int *, __int64))this + 7),
                      v19);
              Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::UI::WindowId>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,Windows::UI::WindowId>(
                (__int64)this + 680,
                (__int64)this,
                v20);
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl) )
              {
                *(_OWORD *)((char *)this + 936) = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 **, _QWORD))(**((_QWORD **)this + 12) + 96LL))(
                                                               *((_QWORD *)this + 12),
                                                               v35,
                                                               *((_QWORD *)this + 7));
                if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 103) )
                {
                  v21 = *((_BYTE *)this + 944);
                  v22 = *((_BYTE *)this + 945);
                  v23 = *((_BYTE *)this + 946);
                  v24 = *((_BYTE *)this + 947);
                  v25 = *((_BYTE *)this + 948);
                  v26 = *((_BYTE *)this + 949);
                  v27 = *((_BYTE *)this + 950);
                  v28 = *((_BYTE *)this + 951);
                  *(_QWORD *)&v33 = *((_QWORD *)this + 117);
                  BYTE8(v33) = v21;
                  BYTE9(v33) = v22;
                  BYTE10(v33) = v23;
                  BYTE11(v33) = v24;
                  BYTE12(v33) = v25;
                  BYTE13(v33) = v26;
                  BYTE14(v33) = v27;
                  HIBYTE(v33) = v28;
                  v29 = tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                          (volatile signed __int32 **)this + 103,
                          (__int64 *)v35);
                  *(_OWORD *)(*v29 + 344) = v33;
                  tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(v35);
                }
              }
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61106536>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61106536>::GetImpl'::`2'::impl) )
              {
                *((_BYTE *)this + 64) = 1;
              }
            }
          }
          else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_46485871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_46485871>::GetImpl'::`2'::impl)
                 && v31 == 7
                 && a2 )
          {
            v32 = 0LL;
            winrt::copy_from_abi((winrt *)&v32, a2, v30);
            if ( v32 )
            {
              v35[0] = 0LL;
              (**(void (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, void *, volatile signed __int32 **))v32)(
                v32,
                &winrt::impl::guid_v<winrt::Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewVisibilityOverride>,
                v35);
              *(volatile signed __int32 **)&v33 = v35[0];
              if ( v35[0] )
              {
                *((_BYTE *)this + 898) = winrt::impl::consume_Windows_Internal_Shell_Desktop_ViewManagerInterop_IViewVisibilityOverride<winrt::Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewVisibilityOverride>::VisibilityRevoked((__int64 *)&v33);
              }
            }
            else
            {
              *(_QWORD *)&v33 = 0LL;
            }
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
          }
          return 0LL;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61294227>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61294227>::GetImpl'::`2'::impl) )
        {
          if ( !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 7), a2) )
          {
            return 0LL;
          }
        }
        else if ( *((struct IUnknown **)this + 7) != a2 )
        {
          return 0LL;
        }
        UndockedSearchAppExperienceManager::OnViewDestroyed(this);
        return 0LL;
      }
      UndockedSearchAppExperienceManager::OnViewConsolidationRequested((volatile signed __int32 **)this);
    }
  }
  else
  {
    UndockedSearchAppExperienceManager::OnViewCreated(
      this,
      (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
  }
  return 0LL;
}
