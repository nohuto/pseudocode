/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x18015B080
 * Callers:
 *     ?DeleteWidgetAsync@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x18015B6DC (-DeleteWidgetAsync@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AUfire_and_forge.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000CA40 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x180057860 (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800DD34C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3C50 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800E3D10 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18011DC88 (-GetProperties@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtens.c)
 *     ??$?0AEBQEBGAEBQEBG$0A@@?$pair@$$CBUhstring@winrt@@U12@@std@@QEAA@AEBQEBG0@Z @ 0x180149A34 (--$-0AEBQEBGAEBQEBG$0A@@-$pair@$$CBUhstring@winrt@@U12@@std@@QEAA@AEBQEBG0@Z.c)
 *     ??$LockScreenDeleteWidgetAsyncCalled@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x18014AD48 (--$LockScreenDeleteWidgetAsyncCalled@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18014CABC (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@@experimental@std@@@experimental@std@@@Z @ 0x18014D10C (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetDy.c)
 *     ??$com_weak_query@PEAVCAutoplayEnabled@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCAutoplayEnabled@DataModel@SystemSettings@@@Z @ 0x18014E948 (--$com_weak_query@PEAVCAutoplayEnabled@DataModel@SystemSettings@@@wil@@YA-AV-$com_ptr_t@UIWeakRe.c)
 *     ??$make@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@AEBQEBGV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@winrt@@YA?A_PAEBQEBG$$QEAV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@Z @ 0x18014F0F4 (--$make@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@.c)
 *     ??0?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@QEAA@V?$initializer_list@U?$pair@$$CBUhstring@winrt@@U12@@std@@@1@@Z @ 0x180152F84 (--0-$map@Uhstring@winrt@@U12@U-$less@Uhstring@winrt@@@std@@V-$allocator@U-$pair@$$CBUhstring@win.c)
 *     ??1?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@QEAA@XZ @ 0x180154F4C (--1-$_Tree@V-$_Tmap_traits@Uhstring@winrt@@U12@U-$less@Uhstring@winrt@@@std@@V-$allocator@U-$pai.c)
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x180155050 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperation@UPackageVolume@Deployment@Managemen.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180155944 (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180156920 (--4hstring@winrt@@QEAAAEAU01@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@1@XZ @ 0x180156B20 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@t.c)
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180158FEC (-DisplayInfo@-$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@Applicati.c)
 *     ?Clear@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@XZ @ 0x180159B20 (-Clear@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@U12@@Collections@Fo.c)
 *     ?DeleteAsync@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015B014 (-DeleteAsync@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shel.c)
 *     ?DeleteWidgetInstanceAndClearPropertiesAsync@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@7@@Z @ 0x18015BB64 (-DeleteWidgetInstanceAndClearPropertiesAsync@LockScreenWidgetSetting@Personalization@SystemSetti.c)
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180161800 (-GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA-AUWidgetCan.c)
 *     ?NotifyAnalyticsInfoAsync@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUIAnalyticsInformation@Widgets@Shell@UI@WindowsUdk@3@@Z @ 0x18016686C (-NotifyAnalyticsInfoAsync@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance.c)
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E65C (-WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E684 (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x18016F3A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18016F9DC (-await_resume@-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ @ 0x18016FC54 (-complete@-$tip_test@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSetti.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=20 #try_helpers=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1(char *Block)
{
  char *v2; // r15
  __int64 v3; // rbx
  __int64 v4; // rcx
  void *v5; // r8
  __int64 v6; // rdx
  __int64 *v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r8
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  try
  {
    v2 = Block + 8;
    switch ( *((_WORD *)Block + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_20;
      case 2:
        v3 = *((_QWORD *)Block + 57);
        *((_QWORD *)Block + 2) = v3;
        wil::com_weak_query<SystemSettings::DataModel::CAutoplayEnabled *>(
          (_QWORD *)Block + 3,
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 2);
        *((_QWORD *)Block + 4) = *(_QWORD *)(v3 + 384);
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)Block + 4);
        SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(v3, Block + 40);
        Block[72] = 0;
        *(_WORD *)v2 = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v4, (void (*)(void *, void *))Block, v5);
        return;
      case 4:
        *((_QWORD *)Block + 10) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(Block + 40));
        PersonalizeSettingsTelemetry::LockScreenDeleteWidgetAsyncCalled<unsigned short const *>((const WCHAR **)Block + 10);
        std::pair<winrt::hstring const,winrt::hstring>::pair<winrt::hstring const,winrt::hstring>(
          (__int64)(Block + 104),
          v6,
          (const unsigned __int16 **)off_1802C4D40);
        *((_QWORD *)Block + 52) = Block + 104;
        *((_QWORD *)Block + 53) = Block + 120;
        v7 = std::map<winrt::hstring,winrt::hstring>::map<winrt::hstring,winrt::hstring>(
               (__int64 *)Block + 11,
               (__m128i *)Block + 26);
        winrt::make<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo,unsigned short const * const &,std::map<winrt::hstring,winrt::hstring>>(
          (volatile signed __int32 *)Block + 30,
          (const unsigned __int16 **)off_1802C4D60,
          (__int64)v7);
        std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>::~_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,0>>((void **)Block + 11);
        `eh vector destructor iterator'(
          Block + 104,
          16LL,
          1LL,
          (void (__fastcall *)(char *))std::pair<winrt::hstring const,winrt::hstring>::~pair<winrt::hstring const,winrt::hstring>);
        v8 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::NotifyAnalyticsInfoAsync(
               Block + 32,
               Block + 128,
               Block + 120);
        *((_QWORD *)Block + 17) = 0LL;
        *((_QWORD *)Block + 18) = v8;
        *((_QWORD *)Block + 19) = 0LL;
        Block[160] = 1;
        *(_WORD *)v2 = 6;
        if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *>::promise_type>() )
          return;
        goto LABEL_8;
      case 5:
        std::wstring::_Tidy_deallocate((__int64)(Block + 40));
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 32));
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 3);
        goto LABEL_20;
      case 6:
LABEL_8:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(Block + 136);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>((winrt::cancellable_promise **)Block + 17);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 128));
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
        {
          *((_QWORD *)Block + 21) = *((_QWORD *)Block + 4);
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)Block + 21);
          v10 = SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync(
                  *((_QWORD *)v2 + 56),
                  Block + 176,
                  Block + 168);
          *((_QWORD *)Block + 23) = 0LL;
          *((_QWORD *)Block + 24) = v10;
          *((_QWORD *)Block + 25) = 0LL;
          Block[208] = 1;
          *(_WORD *)v2 = 8;
          if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *>::promise_type>() )
            return;
LABEL_14:
          winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(Block + 184);
          winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>((winrt::cancellable_promise **)Block + 23);
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 176));
        }
        else
        {
          winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
            (__int64 **)Block + 4,
            (_QWORD *)Block + 27);
          v9 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::DeleteAsync(
                 (__int64 **)Block + 4,
                 (_QWORD *)Block + 28);
          *((_QWORD *)Block + 29) = 0LL;
          *((_QWORD *)Block + 30) = v9;
          *((_QWORD *)Block + 31) = 0LL;
          Block[256] = 1;
          *(_WORD *)v2 = 10;
          if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *>::promise_type>() )
            return;
LABEL_16:
          winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(Block + 232);
          winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>((winrt::cancellable_promise **)Block + 29);
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 224));
          SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(Block + 264);
          *((_QWORD *)Block + 34) = *((_QWORD *)Block + 27);
          winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
            (__int64 **)Block + 33,
            (_QWORD *)Block + 38,
            (__int64 *)Block + 34);
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Clear((__int64 *)Block + 38);
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 304));
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 264));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 27);
        }
        wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
          (__int64 *)Block + 3,
          (_QWORD *)Block + 39);
        if ( *((_QWORD *)Block + 39) )
        {
          *((_QWORD *)Block + 40) = 0LL;
          v11 = *((_QWORD *)v2 + 56);
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v11 + 384), (__int64 *)Block + 40);
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 320));
          *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::operator->(
                         v11 + 392,
                         (__int64 *)Block + 41)
                    + 316) = 0;
          tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>((void **)Block + 41);
          *((_DWORD *)Block + 85) = 0;
          *((_QWORD *)Block + 42) = 0LL;
          *((_QWORD *)Block + 43) = 0LL;
          *((_DWORD *)Block + 84) = 6;
          v12 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(v11, Block + 352);
          *((_QWORD *)Block + 48) = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v12);
          *((_QWORD *)Block + 49) = *(_QWORD *)(v13 + 16);
          winrt::hstring::operator=((winrt::hstring *)(Block + 344), (__int64)(Block + 384));
          std::wstring::_Tidy_deallocate((__int64)(Block + 352));
          Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
          *((_QWORD *)Block + 54) = Block + 336;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
            (__int64)Instance,
            (__int64)(Block + 432));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 43);
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 39);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 120));
        std::wstring::_Tidy_deallocate((__int64)(Block + 40));
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 32));
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 3);
        tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(*((_QWORD *)v2 + 56) + 392LL);
LABEL_20:
        if ( *((_WORD *)Block + 5) )
          operator delete(Block);
        break;
      case 7:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>((winrt::cancellable_promise **)Block + 17);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 128));
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 120));
        std::wstring::_Tidy_deallocate((__int64)(Block + 40));
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 32));
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 3);
        goto LABEL_20;
      case 8:
        goto LABEL_14;
      case 9:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>((winrt::cancellable_promise **)Block + 23);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 176));
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 120));
        std::wstring::_Tidy_deallocate((__int64)(Block + 40));
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 32));
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 3);
        goto LABEL_20;
      case 0xA:
        goto LABEL_16;
      case 0xB:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>((winrt::cancellable_promise **)Block + 29);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 224));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 27);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 120));
        std::wstring::_Tidy_deallocate((__int64)(Block + 40));
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 32));
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 3);
        goto LABEL_20;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)Block + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception();
  }
}
