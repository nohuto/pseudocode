/*
 * XREFs of ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 * Callers:
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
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
  int *v3; // r14
  __int64 *v4; // r13
  int v5; // r15d
  __int64 *v6; // r12
  int Size; // eax
  unsigned int v9; // edi
  const unsigned __int16 *v10; // rax
  wchar_t *v11; // rdx
  int v12; // edi
  const char *v13; // r9
  unsigned int i; // edi
  int v15; // eax
  unsigned int v16; // esi
  _QWORD *v17; // rax
  bool v18; // si
  int v19[2]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned int v20; // [rsp+28h] [rbp-B0h] BYREF
  __int64 *v21; // [rsp+30h] [rbp-A8h] BYREF
  volatile signed __int32 *v22; // [rsp+38h] [rbp-A0h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-98h] BYREF
  __int64 *v24; // [rsp+48h] [rbp-90h]
  const struct winrt::hstring *v25; // [rsp+50h] [rbp-88h]
  int *v26; // [rsp+58h] [rbp-80h]
  __int64 v27[4]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD v28[4]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = a3;
  v4 = (__int64 *)a2;
  v25 = a2;
  v26 = a3;
  v5 = 0;
  v19[0] = 0;
  *a3 = -1;
  v6 = (__int64 *)((char *)this + 208);
  v24 = (__int64 *)((char *)this + 208);
  if ( !*((_QWORD *)this + 26) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1878LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v20 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *v6,
           &v20);
  v9 = Size;
  if ( Size < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1882LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)Size);
    return v9;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock((const wchar_t **)&v23);
    v27[0] = *v4;
    winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
      &v23,
      &v21,
      v27);
    winrt::param::hstring::hstring((winrt::param::hstring *)v27, L"position");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::HasKey(
           &v21,
           v27) )
    {
      try
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v28, L"position");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
          (__int64 *)&v21,
          &v22,
          v28);
        v10 = winrt::hstring::c_str((winrt::hstring *)&v22);
        std::wstring::wstring((__int64)v27, (__int64)v10);
        v12 = std::stoi((__int64)v27, v11);
        std::wstring::_Tidy_deallocate((__int64)v27);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x775,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          v13);
        v5 = v19[0];
        v6 = v24;
        v4 = (__int64 *)v25;
        v3 = v26;
        goto LABEL_12;
      }
      if ( v12 >= 0 && v12 < (int)v20 )
      {
        *v3 = v12;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v22);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v21);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v23);
        return 0LL;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v22);
    }
LABEL_12:
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v21);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v23);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v20 )
    {
      return 2147500037LL;
    }
    *(_QWORD *)v19 = 0LL;
    v15 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
            *v6,
            i,
            (__int64 *)v19);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1917LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v15);
      if ( *(_QWORD *)v19 )
      {
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)v19);
      }
      return v16;
    }
    v18 = 0;
    if ( *(_QWORD *)v19 )
    {
      v17 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(*(__int64 *)v19, v28);
      v5 |= 1u;
      if ( winrt::operator==((__int64)v17, (__int64)v4) )
      {
        v18 = 1;
      }
    }
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      std::wstring::_Tidy_deallocate((__int64)v28);
    }
    if ( v18 )
    {
      break;
    }
    if ( *(_QWORD *)v19 )
    {
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)v19);
    }
  }
  *v3 = i;
  if ( *(_QWORD *)v19 )
  {
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)v19);
  }
  return 0LL;
}
