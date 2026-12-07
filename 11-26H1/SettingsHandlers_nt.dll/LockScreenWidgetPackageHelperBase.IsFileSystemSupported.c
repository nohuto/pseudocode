/*
 * XREFs of ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 * Callers:
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?FontIcon@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
bool __fastcall LockScreenWidgetPackageHelperBase::IsFileSystemSupported(__int64 a1, volatile signed __int32 *a2)
{
  __int64 *v3; // rax
  const WCHAR *v4; // rax
  bool v5; // bl
  LPWSTR lpFileSystemNameBuffer; // r8
  struct winrt::impl::shared_hstring_header *v8; // [rsp+40h] [rbp-48h] BYREF
  volatile signed __int32 *v9[2]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v10[16]; // [rsp+58h] [rbp-30h] BYREF
  DWORD nFileSystemNameSize; // [rsp+68h] [rbp-20h]

  v9[1] = a2;
  std::wstring::wstring((__int64)v10);
  v3 = winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon((__int64 **)a2, v9);
  winrt::operator+(&v8, v3, (__int64)L"\\");
  winrt::handle_type<winrt::impl::hstring_traits>::close(v9);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
  v4 = winrt::hstring::c_str((winrt::hstring *)&v8);
  v5 = 0;
  if ( GetVolumeInformationW(v4, 0LL, 0, 0LL, 0LL, 0LL, lpFileSystemNameBuffer, nFileSystemNameSize) )
  {
    v5 = std::wstring::find((__int64)v10, (__int64)L"NTFS") != -1;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v8);
  std::wstring::_Tidy_deallocate((__int64)v10);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)a2);
  return v5;
}
