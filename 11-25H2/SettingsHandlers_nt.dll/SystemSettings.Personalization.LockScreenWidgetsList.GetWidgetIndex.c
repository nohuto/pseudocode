/*
 * XREFs of ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 * Callers:
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetIndex(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const struct winrt::hstring *a2,
        int *a3)
{
  int *v3; // rsi
  __int64 *v4; // r12
  int v5; // r14d
  __int64 *v6; // r15
  __int64 v7; // rcx
  int Size; // eax
  unsigned int v10; // ebx
  unsigned __int16 *v11; // rax
  wchar_t *v12; // rdx
  int v13; // ebx
  const char *v14; // r9
  unsigned int i; // ebx
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // rax
  __int64 v19; // rax
  bool v20; // zf
  bool v21; // di
  int v22[2]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned int v23; // [rsp+28h] [rbp-B0h] BYREF
  __int64 *v24; // [rsp+30h] [rbp-A8h] BYREF
  volatile signed __int32 *v25; // [rsp+38h] [rbp-A0h] BYREF
  __int64 *v26; // [rsp+40h] [rbp-98h] BYREF
  int *v27; // [rsp+48h] [rbp-90h]
  const struct winrt::hstring *v28; // [rsp+50h] [rbp-88h]
  __int64 *v29; // [rsp+58h] [rbp-80h]
  wchar_t String[4]; // [rsp+60h] [rbp-78h] BYREF
  void *v31[4]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = a3;
  v4 = (__int64 *)a2;
  v28 = a2;
  v27 = a3;
  v5 = 0;
  v22[0] = 0;
  *a3 = -1;
  v6 = (__int64 *)((char *)this + 208);
  v29 = (__int64 *)((char *)this + 208);
  v7 = *((_QWORD *)this + 26);
  if ( !v7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2319LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v23 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           v7,
           &v23);
  v10 = Size;
  if ( Size < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2323LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)Size);
    return v10;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(&v26);
    *(_QWORD *)String = *v4;
    winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
      &v26,
      &v24,
      (__int64 *)String);
    winrt::param::hstring::hstring((winrt::param::hstring *)String, L"position");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::HasKey(
           &v24,
           (__int64 *)String) )
    {
      try
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v31, L"position");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
          (__int64 *)&v24,
          &v25,
          v31);
        v11 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v25);
        std::wstring::wstring(String, v11);
        v13 = std::stoi(String, v12);
        std::wstring::_Tidy_deallocate((void **)String);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x92E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          v14);
        v5 = v22[0];
        v3 = v27;
        v4 = (__int64 *)v28;
        v6 = v29;
        goto LABEL_12;
      }
      if ( v13 >= 0 && v13 < (int)v23 )
      {
        *v3 = v13;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v24);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v26);
        return 0LL;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
    }
LABEL_12:
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v24);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v26);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v23 )
    {
      return 2147500037LL;
    }
    *(_QWORD *)v22 = 0LL;
    v16 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
            *v6,
            i,
            (volatile signed __int32 **)v22);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2358LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v16);
      if ( *(_QWORD *)v22 )
      {
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)v22);
      }
      return v17;
    }
    v18 = *(_QWORD *)v22;
    v21 = 0;
    if ( *(_QWORD *)v22 )
    {
      v19 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(*(__int64 *)v22, (__int64)v31);
      v5 |= 1u;
      v20 = winrt::operator==(v19, v4) == 0;
      v18 = *(_QWORD *)v22;
      if ( !v20 )
      {
        v21 = 1;
      }
    }
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      std::wstring::_Tidy_deallocate(v31);
      v18 = *(_QWORD *)v22;
    }
    if ( v21 )
    {
      break;
    }
    if ( v18 )
    {
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)v22);
    }
  }
  *v3 = i;
  if ( v18 )
  {
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)v22);
  }
  return 0LL;
}
