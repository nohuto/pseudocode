/*
 * XREFs of ?Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     ?CreateInstance@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@PEAPEAV123@@Z
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::Initialize(
        SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *this,
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a2,
        struct MenuItem *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rdi
  __int64 *v11; // rax
  struct winrt::impl::shared_hstring_header *v13[2]; // [rsp+20h] [rbp-98h] BYREF
  volatile signed __int32 *v14; // [rsp+30h] [rbp-88h] BYREF
  __int64 v15; // [rsp+38h] [rbp-80h]
  const void *v16; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-70h]
  struct winrt::impl::shared_hstring_header *v18; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v19[4]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD v20[4]; // [rsp+78h] [rbp-40h] BYREF

  v6 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId((__int64)a2, v19);
  v14 = (volatile signed __int32 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v6, v6);
  v15 = *(_QWORD *)(v7 + 16);
  winrt::hstring::operator=((volatile signed __int32 **)this + 31, (__int64)&v14);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v8 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId((__int64)a2, v19);
  v14 = (volatile signed __int32 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v8, v8);
  v15 = *(_QWORD *)(v9 + 16);
  winrt::hstring::operator=((volatile signed __int32 **)this + 32, (__int64)&v14);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v10 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, v20);
  v11 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
          (__int64 **)a3,
          &v14);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v11, &v16);
  v13[0] = (struct winrt::impl::shared_hstring_header *)L"LockScreenWidgetDynamicMenuItem";
  v13[1] = (struct winrt::impl::shared_hstring_header *)31;
  winrt::impl::concat_hstring(&v18, (__int64)v13, (__int64)&v16);
  v16 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
  v17 = v10[2];
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v18, v19);
  winrt::impl::concat_hstring(v13, (__int64)v19, (__int64)&v16);
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)v13, &v16);
  std::wstring::assign((__int64)this + 216, v16, v17);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v18);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
  std::wstring::_Tidy_deallocate((__int64)v20);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 33, (__int64 *)a3);
  return 0LL;
}
