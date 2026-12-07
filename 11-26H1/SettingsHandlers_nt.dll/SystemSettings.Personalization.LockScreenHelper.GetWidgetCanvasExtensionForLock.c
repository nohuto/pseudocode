/*
 * XREFs of ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 *     ?GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA?AUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEBUhstring@9@@Z
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z
 *     ?NotifyPreplacedWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAXXZ
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
const wchar_t **__fastcall SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(
        const wchar_t **a1)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rbx
  const wchar_t *v3; // rsi
  signed int v4; // eax
  signed int v5; // eax
  int v7; // [rsp+20h] [rbp-60h]
  const wchar_t *v8; // [rsp+28h] [rbp-58h] BYREF
  __int128 v9; // [rsp+30h] [rbp-50h]
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  __int128 v11; // [rsp+48h] [rbp-38h]
  _QWORD v12[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  __int64 v14; // [rsp+A8h] [rbp+28h] BYREF
  void (__fastcall ***v15)(_QWORD, __int64 *, __int64 *); // [rsp+B0h] [rbp+30h] BYREF
  const wchar_t *v16; // [rsp+B8h] [rbp+38h] BYREF

  v8 = L"WindowsUdk.UI.Shell.Widgets.WidgetCanvasExtension";
  *(_QWORD *)&v9 = 49LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)&v10, (__int64)&v8);
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"com.microsoft.windows.extension.widgetcanvas");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
    (const struct winrt::param::hstring *)&v15,
    (const struct winrt::param::hstring *)v12,
    &v10);
  v14 = 0LL;
  if ( winrt::Windows::Foundation::operator==(&v15, &v14) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      429LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\LockScreenHelper.h",
      (const char *)0x8000FFFFLL,
      v7);
  }
  v2 = v15;
  if ( v15 )
  {
    v16 = 0LL;
    LODWORD(v8) = 0;
    v9 = 0LL;
    v4 = ((__int64 (__fastcall *)(_QWORD, void *, const wchar_t **))**v15)(
           v15,
           &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtensionStatics>,
           &v16);
    winrt::check_hresult((signed int *)&v14, v4, (unsigned int *)&v8);
    v3 = v16;
    v8 = v16;
  }
  else
  {
    v8 = 0LL;
    v3 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"3A44A231-7D1F-4DF3-A8C0-465BEBA4664A");
  v16 = 0LL;
  LODWORD(v10) = 0;
  v11 = 0LL;
  v5 = (*(__int64 (__fastcall **)(const wchar_t *, _QWORD, const wchar_t **))(*(_QWORD *)v3 + 48LL))(v3, v12[0], &v16);
  winrt::check_hresult((signed int *)&v14, v5, (unsigned int *)&v10);
  *a1 = v16;
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v8);
  if ( v2 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v15);
  }
  return a1;
}
