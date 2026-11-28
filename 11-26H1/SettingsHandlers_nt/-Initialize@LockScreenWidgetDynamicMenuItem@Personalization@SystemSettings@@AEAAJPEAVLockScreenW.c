/*
 * XREFs of ?Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@@Z @ 0x180162A48
 * Callers:
 *     ?CreateInstance@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@PEAPEAV123@@Z @ 0x18015A0BC (-CreateInstance@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@SAJPEAVLockScree.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002457C (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18010C594 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801568DC (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180156920 (--4hstring@winrt@@QEAAAEAU01@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180158FEC (-DisplayInfo@-$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@Applicati.c)
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015BCD8 (-DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@GU-$.c)
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E65C (-WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E684 (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x18016FC9C (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::Initialize(
        SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *this,
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a2,
        struct MenuItem *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rdi
  __int64 *v11; // rax
  volatile signed __int32 *v13[2]; // [rsp+20h] [rbp-98h] BYREF
  volatile signed __int32 *v14; // [rsp+30h] [rbp-88h] BYREF
  __int64 v15; // [rsp+38h] [rbp-80h]
  const void *v16; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-70h]
  volatile signed __int32 *v18; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v19[4]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD v20[4]; // [rsp+78h] [rbp-40h] BYREF

  v6 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a2, v19);
  v14 = (volatile signed __int32 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
  v15 = *(_QWORD *)(v7 + 16);
  winrt::hstring::operator=(
    (SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *)((char *)this + 248),
    (__int64)&v14);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v8 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(a2, v19);
  v14 = (volatile signed __int32 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
  v15 = *(_QWORD *)(v9 + 16);
  winrt::hstring::operator=(
    (SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *)((char *)this + 256),
    (__int64)&v14);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v10 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, v20);
  v11 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
          (__int64 **)a3,
          &v14);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v11, &v16);
  v13[0] = (volatile signed __int32 *)L"LockScreenWidgetDynamicMenuItem";
  v13[1] = (volatile signed __int32 *)31;
  winrt::impl::concat_hstring(&v18, v13, &v16);
  v16 = (const void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v10);
  v17 = v10[2];
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v18, v19);
  winrt::impl::concat_hstring(v13, v19, &v16);
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)v13, &v16);
  std::wstring::assign((__int64)this + 216, v16, v17);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
  std::wstring::_Tidy_deallocate((__int64)v20);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 33, (__int64 *)a3);
  return 0LL;
}
