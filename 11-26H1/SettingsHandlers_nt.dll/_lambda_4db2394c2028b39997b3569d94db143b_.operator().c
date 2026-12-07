/*
 * XREFs of _lambda_4db2394c2028b39997b3569d94db143b_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_4db2394c2028b39997b3569d94db143b__void_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&_::_Do_call
 * Callees:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?_lambda_invoker_cdecl_@_lambda_95a7ded9384efa6b54b5506927790237_@@CA@AEBUISystemVisualThemeStatics@Themes@UI@WindowsUdk@winrt@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?Glyph@?$consume_WindowsUdk_UI_IFontIconInfo@UIFontIconInfo@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WasPreviouslyInstalled@StartExperiencePackageHelper@@QEAAX_N@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_4db2394c2028b39997b3569d94db143b_::operator()(__int64 *a1, __int64 **a2)
{
  int v3; // eax
  StartExperiencePackageHelper *v4; // rcx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v8; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v10; // [rsp+40h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 *v12; // [rsp+58h] [rbp+28h] BYREF

  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(a1, &v11);
  if ( v11 )
  {
    winrt::impl::consume_WindowsUdk_UI_IFontIconInfo<winrt::WindowsUdk::UI::IFontIconInfo>::Glyph(a2, &v10);
    if ( (unsigned int)_lambda_95a7ded9384efa6b54b5506927790237_::_lambda_invoker_cdecl_((const struct winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics *)&v10) == 6 )
    {
      v3 = SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability();
      v4 = retaddr;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          702LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v3);
      }
      StartExperiencePackageHelper::WasPreviouslyInstalled(v4);
      v8 = 0LL;
      v7 = 1LL;
      Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
      v12 = &v7;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
        (__int64)Instance,
        (int **)&v12);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
    }
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v10);
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v11);
}
