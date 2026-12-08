/*
 * XREFs of ?UpdateIconStream@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z
 * Callees:
 *     ??$call_factory_cast@P6A?AW4VisualTheme@Themes@UI@WindowsUdk@winrt@@AEBUISystemVisualThemeStatics@2345@@ZUSystemVisualTheme@2345@U62345@V_lambda_95a7ded9384efa6b54b5506927790237_@@@impl@winrt@@YA?A_P$$QEAV_lambda_95a7ded9384efa6b54b5506927790237_@@@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::UpdateIconStream(
        SystemSettings::Personalization::LockScreenWidgetSetting *this)
{
  int v2; // eax
  __int64 v3; // rcx
  signed int v4; // eax
  const char *v5; // r9
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct MenuItem v10; // [rsp+58h] [rbp+10h] BYREF
  struct MenuItemVtbl *v11; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    v2 = winrt::impl::call_factory_cast<enum winrt::WindowsUdk::UI::Themes::VisualTheme (*)(winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics const &),winrt::WindowsUdk::UI::Themes::SystemVisualTheme,winrt::WindowsUdk::UI::Themes::ISystemVisualThemeStatics,_lambda_95a7ded9384efa6b54b5506927790237_>((__int64 (__fastcall *)(__int64 *))this);
    v11 = 0LL;
    v3 = *((_QWORD *)this + 48);
    v7 = 0;
    v8 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, bool, struct MenuItemVtbl **))(*(_QWORD *)v3 + 104LL))(
           v3,
           (v2 & 0xFFFFFFFD) == 0,
           &v11);
    winrt::check_hresult((signed int *)&v10, v4, &v7);
    v10.lpVtbl = v11;
    if ( !winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 35, &v10) )
    {
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 35, &v10);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803165D0);
    }
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA22,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v5);
  }
  return result;
}
