/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x18016BF50
 * Callers:
 *     ?StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@XZ @ 0x18016C814 (-StartInstall@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@IEAA-AUfire_and_f.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1800E3D10 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x180118FC0 (--$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBUIAsyncActio.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18011F26C (-GetResults@-$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@i.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180125B7C (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x18012928C (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18014CABC (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ??$com_weak_query@PEAVCAutoplayEnabled@DataModel@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCAutoplayEnabled@DataModel@SystemSettings@@@Z @ 0x18014E948 (--$com_weak_query@PEAVCAutoplayEnabled@DataModel@SystemSettings@@@wil@@YA-AV-$com_ptr_t@UIWeakRe.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x1801529C4 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBU-$I.c)
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x180154A6C (--0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ??0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x180154C78 (--0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ @ 0x180158DC0 (-AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ.c)
 *     ?AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ @ 0x180158EC0 (-AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ.c)
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ @ 0x180158F00 (-AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ @ 0x1801608CC (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@_N@Foundation@Window.c)
 *     ?InstallInboxedPackageAsync@LockScreenWidgetPackageHelperBase@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ @ 0x18016422C (-InstallInboxedPackageAsync@LockScreenWidgetPackageHelperBase@@QEAA-AU-$IAsyncOperation@_N@Found.c)
 *     ?InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z @ 0x180164340 (-InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z.c)
 *     ?InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ @ 0x180164390 (-InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ @ 0x1801652C0 (-IsInDMARegion@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?IsInstallationInProgress@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z @ 0x180165350 (-IsInstallationInProgress@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX.c)
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ @ 0x1801658D8 (-IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ.c)
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180166228 (-LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@Q.c)
 *     ?SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z @ 0x18016D174 (-SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhst.c)
 *     ?TryInstallAsync@LockScreenWidgetPackageHelperBase@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$function@$$A6AXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z@std@@0@Z @ 0x18016D6E0 (-TryInstallAsync@LockScreenWidgetPackageHelperBase@@QEAA-AUIAsyncAction@Foundation@Windows@winrt.c)
 *     ?UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z @ 0x18016E144 (-UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW.c)
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z @ 0x18016E4C0 (-WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z.c)
 *     ?WasPreviouslyInstalled@StartExperiencePackageHelper@@QEAAX_N@Z @ 0x18016E510 (-WasPreviouslyInstalled@StartExperiencePackageHelper@@QEAAX_N@Z.c)
 *     ?WasPreviouslyInstalled@WidgetPlatformPackageHelper@@QEAAX_N@Z @ 0x18016E54C (-WasPreviouslyInstalled@WidgetPlatformPackageHelper@@QEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55116415@@@details@wil@@QEAA_NXZ @ 0x18016F244 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55116415@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57383925@@@details@wil@@QEAA_NXZ @ 0x18016F4AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57383925@@@details@wil@@QEAA_NXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=30
void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1(
        char *Block,
        __int64 a2,
        void *a3)
{
  RTL_SRWLOCK *v4; // rsi
  char *v5; // r15
  winrt::hstring *v6; // rax
  winrt::hstring *v7; // rax
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // r14
  unsigned int v13; // eax
  enum AsyncStatus v14; // edx
  char *v15; // r14
  winrt::hstring *v16; // rax
  winrt::hstring *v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 *v22; // r15
  unsigned int v23; // eax
  enum AsyncStatus v24; // edx
  LockScreenWidgetPackageHelperBase *v25; // rcx
  __int64 *v26; // r14
  unsigned int v27; // eax
  enum AsyncStatus v28; // edx
  char Results; // r14
  bool v30; // dl
  WidgetPlatformPackageHelper *v31; // rcx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *v33; // rcx
  char *v34; // r14
  LockScreenWidgetPackageHelperBase *v35; // rcx
  winrt::hstring *v36; // rax
  winrt::hstring *v37; // rax
  __int64 *v38; // rax
  __int64 v39; // rcx
  __int64 *v40; // rax
  __int64 v41; // rcx
  __int64 *v42; // r15
  unsigned int v43; // eax
  enum AsyncStatus v44; // edx
  __int64 *v45; // r14
  unsigned int v46; // eax
  enum AsyncStatus v47; // edx
  char v48; // r14
  bool v49; // dl
  StartExperiencePackageHelper *v50; // rcx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v51; // rax
  winrt::hstring *v52; // rax

  try
  {
    if ( (unsigned __int16)(*((_WORD *)Block + 4) + 1) > 6u )
    {
LABEL_45:
      __debugbreak();
    }
    else
    {
      switch ( *((_WORD *)Block + 4) )
      {
        case 0xFFFF:
        case 3:
        case 5:
          goto LABEL_43;
        case 0:
        case 1:
          goto LABEL_45;
        case 2:
          *((_WORD *)Block + 4) = 4;
          `winrt::resume_background'::`2'::awaitable::await_suspend(6LL, (void (*)(void *, void *))Block, a3);
          return;
        case 4:
          v4 = (RTL_SRWLOCK *)*((_QWORD *)Block + 133);
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v4, 1);
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v4, 0);
          *((_DWORD *)Block + 6) = 1;
          *((_QWORD *)Block + 4) = L"9MSSGKG348SP";
          *((_QWORD *)Block + 5) = 12LL;
          *((_QWORD *)Block + 6) = L"MicrosoftWindows.Client.WebExperience_cw5n1h2txyewy";
          *((_QWORD *)Block + 7) = 51LL;
          v5 = Block + 64;
          *((_OWORD *)Block + 4) = 0LL;
          *((_QWORD *)Block + 10) = 0LL;
          *((_QWORD *)Block + 11) = 7LL;
          *((_WORD *)Block + 32) = 0;
          *((_QWORD *)Block + 12) = 0x826144020CLL;
          *((_QWORD *)Block + 2) = &WebExperiencePackageHelper::`vftable';
          if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 16)) )
            goto LABEL_11;
          if ( !WebExperiencePackageHelper::AllowPackageInstall((WebExperiencePackageHelper *)(Block + 16)) )
          {
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v4, 0);
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v4, 1);
            v6 = winrt::hstring::hstring(
                   (winrt::hstring *)(Block + 112),
                   L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationNotAllowed");
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v4, v6);
            std::wstring::_Tidy_deallocate((__int64)(Block + 64));
            goto LABEL_43;
          }
          v7 = winrt::hstring::hstring(
                 (winrt::hstring *)(Block + 120),
                 L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_GettingWebExperience");
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v4, v7);
          *((_QWORD *)Block + 24) = Block + 128;
          *((_QWORD *)Block + 27) = v4;
          v8 = wil::com_weak_query<SystemSettings::DataModel::CAutoplayEnabled *>(
                 (_QWORD *)Block + 28,
                 (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 27);
          v9 = *v8;
          *v8 = 0LL;
          *((_QWORD *)Block + 26) = v4;
          *((_QWORD *)Block + 16) = off_1802AB738;
          *((_QWORD *)Block + 25) = 0LL;
          *((_QWORD *)Block + 17) = v9;
          *((_QWORD *)Block + 18) = v4;
          *((_QWORD *)Block + 23) = Block + 128;
          *((_QWORD *)Block + 40) = v4;
          v10 = wil::com_weak_query<SystemSettings::DataModel::CAutoplayEnabled *>(
                  (_QWORD *)Block + 41,
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 40);
          v11 = *v10;
          *v10 = 0LL;
          *((_QWORD *)Block + 38) = Block + 16;
          *((_QWORD *)Block + 39) = v4;
          *((_QWORD *)Block + 29) = off_1802AB708;
          *((_QWORD *)Block + 37) = 0LL;
          *((_QWORD *)Block + 30) = v11;
          *((_QWORD *)Block + 31) = Block + 16;
          *((_QWORD *)Block + 32) = v4;
          *((_QWORD *)Block + 36) = Block + 232;
          v12 = (__int64 *)LockScreenWidgetPackageHelperBase::TryInstallAsync(
                             Block + 16,
                             Block + 336,
                             Block + 232,
                             Block + 128);
          v13 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v12);
          if ( !v13 )
            v13 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>((__int64)v12);
          winrt::impl::check_status_canceled((winrt::impl *)v13, v14);
          winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v12);
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 336));
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 37);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 41);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 25);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 28);
          v5 = Block + 64;
LABEL_11:
          v15 = Block + 352;
          WidgetPlatformPackageHelper::WidgetPlatformPackageHelper((_QWORD *)Block + 44);
          if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 352)) )
            goto LABEL_26;
          if ( !WidgetPlatformPackageHelper::AllowPackageInstall((WidgetPlatformPackageHelper *)(Block + 352))
            && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55116415>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55116415>::GetImpl'::`2'::impl) )
          {
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v4, 0);
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v4, 1);
            v16 = winrt::hstring::hstring(
                    (winrt::hstring *)(Block + 448),
                    L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationNotAllowed");
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v4, v16);
            std::wstring::_Tidy_deallocate((__int64)(Block + 400));
            std::wstring::_Tidy_deallocate((__int64)v5);
            goto LABEL_43;
          }
          v17 = winrt::hstring::hstring(
                  (winrt::hstring *)(Block + 456),
                  L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_GettingPlatform");
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v4, v17);
          *((_QWORD *)Block + 66) = Block + 464;
          *((_QWORD *)Block + 69) = v4;
          v18 = wil::com_weak_query<SystemSettings::DataModel::CAutoplayEnabled *>(
                  (_QWORD *)Block + 70,
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 69);
          v19 = *v18;
          *v18 = 0LL;
          *((_QWORD *)Block + 68) = v4;
          *((_QWORD *)Block + 58) = off_1802AB798;
          *((_QWORD *)Block + 67) = 0LL;
          *((_QWORD *)Block + 59) = v19;
          *((_QWORD *)Block + 60) = v4;
          *((_QWORD *)Block + 65) = Block + 464;
          *((_QWORD *)Block + 81) = v4;
          v20 = wil::com_weak_query<SystemSettings::DataModel::CAutoplayEnabled *>(
                  (_QWORD *)Block + 82,
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 81);
          v21 = *v20;
          *v20 = 0LL;
          *((_QWORD *)Block + 80) = v15;
          *((_QWORD *)Block + 71) = off_1802AB768;
          *((_QWORD *)Block + 79) = 0LL;
          *((_QWORD *)Block + 72) = v21;
          *((_QWORD *)Block + 73) = v15;
          *((_QWORD *)Block + 78) = Block + 568;
          v22 = (__int64 *)LockScreenWidgetPackageHelperBase::TryInstallAsync(
                             Block + 352,
                             Block + 664,
                             Block + 568,
                             Block + 464);
          v23 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v22);
          if ( !v23 )
            v23 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>((__int64)v22);
          winrt::impl::check_status_canceled((winrt::impl *)v23, v24);
          winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v22);
          _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 664));
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 79);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 82);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 67);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 70);
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55116415>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55116415>::GetImpl'::`2'::impl)
            && !LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 352))
            && !LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v25, L"WidgetPlatformInstalled")
            && LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 16)) )
          {
            v26 = LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync(
                    (__int64)(Block + 352),
                    (__int64 *)Block + 84);
            v27 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v26);
            if ( !v27 )
              v27 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(v26);
            winrt::impl::check_status_canceled((winrt::impl *)v27, v28);
            Results = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(v26);
            _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 672));
            if ( Results )
            {
              WidgetPlatformPackageHelper::WasPreviouslyInstalled(v31, v30);
              Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
              SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled(
                Instance,
                1);
              SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::UpdateInstallationState(v4, 6LL);
            }
            else
            {
              SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::UpdateInstallationState(v4, 9LL);
            }
          }
LABEL_26:
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57383925>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57383925>::GetImpl'::`2'::impl)
            || SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInDMARegion(v33) )
          {
            goto LABEL_40;
          }
          v34 = Block + 688;
          StartExperiencePackageHelper::StartExperiencePackageHelper((_QWORD *)Block + 86);
          if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 688))
            || LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v35, L"StartExperiencesInstalled") )
          {
            goto LABEL_39;
          }
          if ( StartExperiencePackageHelper::AllowPackageInstall((StartExperiencePackageHelper *)(Block + 688)) )
          {
            v37 = winrt::hstring::hstring(
                    (winrt::hstring *)(Block + 792),
                    L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_GettingStartExperiences");
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v4, v37);
            *((_QWORD *)Block + 108) = Block + 800;
            *((_QWORD *)Block + 111) = v4;
            v38 = wil::com_weak_query<SystemSettings::DataModel::CAutoplayEnabled *>(
                    (_QWORD *)Block + 112,
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 111);
            v39 = *v38;
            *v38 = 0LL;
            *((_QWORD *)Block + 110) = v4;
            *((_QWORD *)Block + 100) = off_1802AB7F8;
            *((_QWORD *)Block + 109) = 0LL;
            *((_QWORD *)Block + 101) = v39;
            *((_QWORD *)Block + 102) = v4;
            *((_QWORD *)Block + 107) = Block + 800;
            *((_QWORD *)Block + 123) = v4;
            v40 = wil::com_weak_query<SystemSettings::DataModel::CAutoplayEnabled *>(
                    (_QWORD *)Block + 124,
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 123);
            v41 = *v40;
            *v40 = 0LL;
            *((_QWORD *)Block + 122) = v34;
            *((_QWORD *)Block + 113) = off_1802AB7C8;
            *((_QWORD *)Block + 121) = 0LL;
            *((_QWORD *)Block + 114) = v41;
            *((_QWORD *)Block + 115) = v34;
            *((_QWORD *)Block + 120) = Block + 904;
            v42 = (__int64 *)LockScreenWidgetPackageHelperBase::TryInstallAsync(
                               Block + 688,
                               Block + 1000,
                               Block + 904,
                               Block + 800);
            v43 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v42);
            if ( !v43 )
              v43 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>((__int64)v42);
            winrt::impl::check_status_canceled((winrt::impl *)v43, v44);
            winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v42);
            _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 1000));
            wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 121);
            wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 124);
            wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 109);
            wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 112);
            if ( !LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 688)) )
            {
              v45 = LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync(
                      (__int64)(Block + 688),
                      (__int64 *)Block + 126);
              v46 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))v45);
              if ( !v46 )
                v46 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(v45);
              winrt::impl::check_status_canceled((winrt::impl *)v46, v47);
              v48 = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(v45);
              _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)(Block + 1008));
              if ( v48 )
              {
                StartExperiencePackageHelper::WasPreviouslyInstalled(v50, v49);
                *((_DWORD *)Block + 255) = 0;
                *((_QWORD *)Block + 127) = 0LL;
                *((_QWORD *)Block + 128) = 0LL;
                *((_DWORD *)Block + 254) = 1;
                v51 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
                *((_QWORD *)Block + 130) = Block + 1016;
                SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
                  (__int64)v51,
                  (__int64)(Block + 1040));
                winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 128);
              }
            }
LABEL_39:
            std::wstring::_Tidy_deallocate((__int64)(Block + 736));
LABEL_40:
            if ( SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v4) )
            {
              SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v4, 0);
              v52 = winrt::hstring::hstring(
                      (winrt::hstring *)(Block + 1032),
                      L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationFailed");
              SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v4, v52);
            }
            std::wstring::_Tidy_deallocate((__int64)(Block + 400));
            std::wstring::_Tidy_deallocate((__int64)(Block + 64));
          }
          else
          {
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v4, 0);
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v4, 1);
            v36 = winrt::hstring::hstring(
                    (winrt::hstring *)(Block + 784),
                    L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationNotAllowed");
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v4, v36);
            std::wstring::_Tidy_deallocate((__int64)(Block + 736));
            std::wstring::_Tidy_deallocate((__int64)(Block + 400));
            std::wstring::_Tidy_deallocate((__int64)(Block + 64));
          }
LABEL_43:
          if ( *((_WORD *)Block + 5) )
            operator delete(Block);
          break;
      }
    }
  }
  catch ( ... )
  {
    *((_WORD *)Block + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception();
  }
}
