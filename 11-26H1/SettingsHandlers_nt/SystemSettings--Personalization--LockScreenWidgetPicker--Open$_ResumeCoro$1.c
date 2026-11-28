/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x180167AE0
 * Callers:
 *     ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@@Z @ 0x180168178 (-Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA-AUfire_and_forget@winrt@@PEAUH.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE3C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006EC14 (-IgnoreCurrentThread@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180073034 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x1800E3CDC (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800E3D10 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18014CABC (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetPicker@Personalization@SystemSettings@@PEAUHWND__@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetPicker@Personalization@SystemSettings@@PEAUHWND__@@@experimental@std@@@experimental@std@@@Z @ 0x18014D118 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetPi.c)
 *     ??$com_weak_query@PEAVCAutoplayEnabled@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCAutoplayEnabled@DataModel@SystemSettings@@@Z @ 0x18014E948 (--$com_weak_query@PEAVCAutoplayEnabled@DataModel@SystemSettings@@@wil@@YA-AV-$com_ptr_t@UIWeakRe.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180152CC0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180153BC8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x180155050 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperation@UPackageVolume@Deployment@Managemen.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180155B2C (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180155B54 (--1LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ @ 0x180157F08 (-AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ.c)
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180158FEC (-DisplayInfo@-$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@Applicati.c)
 *     ?CreateWidgetAsync@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18015AD1C (-CreateWidgetAsync@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasEx.c)
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180161800 (-GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA-AUWidgetCan.c)
 *     ?SetUserCustomizedFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SAJXZ @ 0x18016B810 (-SetUserCustomizedFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SAJXZ.c)
 *     ?StartActivity@LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18016BC8C (-StartActivity@LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18016C934 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18016F824 (-await_resume@-$await_adapter@U-$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@wi.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801734D4 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18 #try_helpers=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1(char *Block)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  HRESULT Instance; // eax
  _QWORD *v4; // r14
  int v5; // eax
  void *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  char *v9; // rcx
  const unsigned __int16 **v10; // r14
  __int64 (__fastcall *v11)(_QWORD, _QWORD, __int64); // rbx
  int v12; // eax
  const unsigned __int16 *v13; // rbx
  _QWORD *WidgetAsync; // rax
  int v15; // eax
  int v16; // eax
  __int64 *v17; // rax
  __int64 v18; // rdx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v19; // rax
  SystemSettings::DataModel::CSettingBase *v20; // rcx
  int ppv; // [rsp+20h] [rbp-248h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)Block + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_52;
      case 2:
        v2 = (SystemSettings::DataModel::CSettingBase *)*((_QWORD *)Block + 81);
        *((_QWORD *)Block + 2) = v2;
        wil::com_weak_query<SystemSettings::DataModel::CAutoplayEnabled *>(
          (_QWORD *)Block + 3,
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 2);
        if ( !*((_QWORD *)Block + 3) )
          goto LABEL_19;
        *((_BYTE *)v2 + 248) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802E91E0);
        *((_QWORD *)Block + 4) = 0LL;
        Instance = CoCreateInstance(
                     &GUID_59614133_bfb4_4906_90af_c44f15167f1a,
                     0LL,
                     0x404u,
                     &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
                     (LPVOID *)Block + 4);
        if ( Instance < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            294LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)Instance,
            ppv);
        v4 = Block + 40;
        *((_QWORD *)Block + 5) = 0LL;
        v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, char *))(**((_QWORD **)Block + 4) + 96LL))(
               *((_QWORD *)Block + 4),
               &GUID_163e219f_16d9_4706_8b04_9f2852e153a6,
               &GUID_163e219f_16d9_4706_8b04_9f2852e153a6,
               Block + 40);
        if ( v5 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            297LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v5,
            ppv);
        if ( *v4 )
        {
          *((_QWORD *)Block + 77) = 0LL;
          (**(void (__fastcall ***)(_QWORD, void *, char *))*v4)(
            *v4,
            &winrt::impl::guid_v<IShellModalDialogBroker>,
            Block + 616);
          v8 = *((_QWORD *)Block + 77);
          v7 = v8;
        }
        else
        {
          v7 = 0LL;
          v8 = 0LL;
        }
        *((_QWORD *)Block + 6) = v8;
        if ( !v7 )
          goto LABEL_45;
        Block[56] = 0;
        *((_WORD *)Block + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v8, (void (*)(void *, void *))Block, v6);
        break;
      case 4:
        v10 = (const unsigned __int16 **)(Block + 64);
        *((_QWORD *)Block + 8) = 0LL;
        v11 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)Block + 6) + 24LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)Block + 8,
          0LL);
        v12 = v11(*((_QWORD *)Block + 6), *((_QWORD *)Block + 82), 620LL);
        if ( v12 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            305LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v12,
            1);
        if ( !*v10 )
          goto LABEL_44;
        winrt::hstring::hstring((winrt::hstring *)(Block + 72), *v10);
        v13 = *v10;
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)(Block + 80),
          (__int64)"LockScreenUserPinnedWidget");
        *((_QWORD *)Block + 10) = &PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::`vftable';
        PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::StartActivity(
          (PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget *)(Block + 80),
          v13);
        SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock((const wchar_t **)Block + 52);
        wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)(Block + 80));
        *((_QWORD *)Block + 53) = *((_QWORD *)Block + 9);
        WidgetAsync = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::CreateWidgetAsync(
                        (__int64 **)Block + 52,
                        (_QWORD *)Block + 57,
                        (__int64 *)Block + 53);
        *((_QWORD *)Block + 58) = 0LL;
        *((_QWORD *)Block + 59) = WidgetAsync;
        *((_QWORD *)Block + 60) = 0LL;
        Block[488] = 1;
        *((_WORD *)Block + 4) = 6;
        if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetPicker *,HWND__ *>::promise_type>() )
          return;
LABEL_32:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>::await_resume(
          Block + 464,
          Block + 496);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>((winrt::cancellable_promise **)Block + 58);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 456));
        if ( *((_QWORD *)Block + 62) )
        {
          if ( **((_DWORD **)Block + 44) == 1 )
          {
            wil::ActivityThreadWatcher::ActivityThreadWatcher(
              (wil::ActivityThreadWatcher *)(Block + 512),
              (struct wil::details::IFailureCallback *)(Block + 80),
              (const struct wil::details::StoredCallContextInfo *)(*((_QWORD *)Block + 44) + 40LL));
          }
          else
          {
            *((_OWORD *)Block + 32) = 0LL;
            *((_OWORD *)Block + 33) = 0LL;
            *((_QWORD *)Block + 68) = 0LL;
            *((_QWORD *)Block + 69) = 0LL;
            *((_QWORD *)Block + 70) = 0LL;
            *((_DWORD *)Block + 142) = 0;
            *((_QWORD *)Block + 72) = 0LL;
            Block[584] = 0;
          }
          v15 = SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability();
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x140,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
              (const char *)(unsigned int)v15);
          v16 = SystemSettings::Personalization::LockScreenHelper::SetUserCustomizedFlagIfNeeded();
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x141,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
              (const char *)(unsigned int)v16);
          *((_DWORD *)Block + 149) = 0;
          *((_QWORD *)Block + 74) = 0LL;
          *((_QWORD *)Block + 75) = 0LL;
          *((_DWORD *)Block + 148) = 5;
          v17 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                  (__int64 **)Block + 62,
                  (_QWORD *)Block + 76);
          if ( Block + 600 != (char *)v17 )
          {
            v18 = *v17;
            *v17 = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach((_QWORD *)Block + 75, v18);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 76);
          v19 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
          *((_QWORD *)Block + 78) = Block + 592;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
            (__int64)v19,
            (__int64)(Block + 624));
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 75);
          wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)(Block + 512));
        }
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 496));
        wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          Block + 80,
          0LL);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 416));
        PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::~LockScreenUserPinnedWidget((PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget *)(Block + 80));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 9);
LABEL_44:
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)Block + 8);
LABEL_45:
        v20 = (SystemSettings::DataModel::CSettingBase *)*((_QWORD *)Block + 81);
        *((_BYTE *)v20 + 248) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, (const WCHAR *)&stru_1802E91E0);
        if ( *((_QWORD *)Block + 6) )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(Block + 48);
        if ( *((_QWORD *)Block + 5) )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(Block + 40);
        if ( *((_QWORD *)Block + 4) )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(Block + 32);
LABEL_19:
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 3);
LABEL_52:
        if ( *((_WORD *)Block + 5) )
          operator delete(Block);
        break;
      case 5:
        v9 = Block + 48;
        if ( *((_QWORD *)Block + 6) )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v9);
        if ( *((_QWORD *)Block + 5) )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(Block + 40);
        if ( *((_QWORD *)Block + 4) )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(Block + 32);
        goto LABEL_19;
      case 6:
        goto LABEL_32;
      case 7:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,1>>((winrt::cancellable_promise **)Block + 58);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 456));
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 416));
        PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::~LockScreenUserPinnedWidget((PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget *)(Block + 80));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 9);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)Block + 8);
        if ( *((_QWORD *)Block + 6) )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(Block + 48);
        if ( *((_QWORD *)Block + 5) )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(Block + 40);
        if ( *((_QWORD *)Block + 4) )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(Block + 32);
        goto LABEL_19;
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
