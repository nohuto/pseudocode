/*
 * XREFs of ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A1170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180022930 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030074 (--4-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Wi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$Make@U?$DelegateInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_08e40260ad882598d45f65d5fd69f3dc_@@$0?0PEAUIInspectable@@PEAU5@@?$DelegateArgTraits@P8?$IEventHandler_impl@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIInspectable@@0@Z@Details@WRL@Microsoft@@V_lambda_08e40260ad882598d45f65d5fd69f3dc_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_08e40260ad882598d45f65d5fd69f3dc_@@$0?0PEAUIInspectable@@PEAU5@@?$DelegateArgTraits@P8?$IEventHandler_impl@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIInspectable@@0@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_08e40260ad882598d45f65d5fd69f3dc_@@@Z @ 0x1800C50C8 (--$Make@U-$DelegateInvokeHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180132F70 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801A0824 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x1801A1D8C (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x1801A1FB0 (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@XZ @ 0x1801ABC44 (-GetOrCreate@SaveCustomThemeHelper@Personalization@SystemSettings@@SA-AV-$shared_ptr@VSaveCustom.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonInit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *v2; // rsi
  HSTRING v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v7; // rsi
  void (__fastcall *v8)(__int64, __int64, char *); // rbp
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // rax
  unsigned __int8 AppsUseLightMode; // bl
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 232);
  v3 = *Windows::Internal::StringReference::StringReference((HSTRING *)v17, L"ApplicationTheme.AppThemeAPI");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_c5114793_b1f6_5005_bd97_ed6bec1b25f6, v2);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v7 = *v2;
    v8 = *(void (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v7 + 80LL);
    *(_QWORD *)&v17[0] = this;
    *((_QWORD *)&v17[0] + 1) = SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged;
    v9 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<IInspectable *>::*)(IInspectable *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,_lambda_08e40260ad882598d45f65d5fd69f3dc_,-1,IInspectable *,IInspectable *>,_lambda_08e40260ad882598d45f65d5fd69f3dc_>(
           &v16,
           v17);
    v11 = *v9;
    *(_QWORD *)&v17[0] = *v9;
    *v9 = 0LL;
    v12 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release(
        v12,
        v10);
    }
    v8(v7, v11, (char *)this + 240);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( !*((_QWORD *)this + 31) )
    {
      v14 = (__int64 *)SystemSettings::Personalization::SaveCustomThemeHelper::GetOrCreate(v17);
      std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
        (_QWORD *)this + 31,
        v14);
      if ( *((_QWORD *)&v17[0] + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v17[0] + 1));
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
      1u,
      v13);
    AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode();
    SystemSettings::Personalization::ColorSingleton::s_showColorModes = AppsUseLightMode != SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode();
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return v5;
  }
}
