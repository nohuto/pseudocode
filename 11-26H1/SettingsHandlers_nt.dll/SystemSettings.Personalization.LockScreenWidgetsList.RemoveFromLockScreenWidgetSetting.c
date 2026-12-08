/*
 * XREFs of ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callers:
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callees:
 *     ??$LockScreenSettingsListWidgetRemoved@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??8winrt@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::RemoveFromLockScreenWidgetSetting(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const struct winrt::hstring *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  int Size; // eax
  unsigned int i; // ebx
  int v8; // eax
  __int64 v9; // r14
  _QWORD *v10; // rax
  bool v11; // si
  int v12; // eax
  _QWORD *v13; // rax
  const char *v14; // r9
  int v15; // eax
  unsigned int j; // ebx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-68h] BYREF
  void *v19; // [rsp+28h] [rbp-60h] BYREF
  RTL_SRWLOCK v20; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v21[4]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v4 = 0;
    v18 = 0;
    v5 = *((_QWORD *)this + 26);
    if ( !v5 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1684LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)0x8000FFFFLL,
        v18);
    }
    v18 = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             v5,
             &v18);
    if ( Size < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1686LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)Size,
        v18);
    }
    for ( i = 0; i < v18; ++i )
    {
      v19 = 0LL;
      v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
             *((_QWORD *)this + 26),
             i,
             (__int64 *)&v19);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1690LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v8,
          v18);
      }
      v9 = (__int64)v19;
      v11 = 0;
      if ( v19 )
      {
        v10 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId((__int64)v19, v21);
        v4 |= 1u;
        if ( winrt::operator==((__int64)v10, (__int64)a2) )
        {
          v11 = 1;
        }
      }
      if ( (v4 & 1) != 0 )
      {
        v4 &= ~1u;
        std::wstring::_Tidy_deallocate((__int64)v21);
      }
      if ( v11 )
      {
        v12 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                *((_QWORD *)this + 26),
                i,
                0);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1696LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v12,
            v18);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
        {
          v13 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(v9, v21);
          v20.Ptr = (PVOID)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v13);
          PersonalizeSettingsTelemetry::LockScreenSettingsListWidgetRemoved<unsigned short const *>((const WCHAR **)&v20);
          std::wstring::_Tidy_deallocate((__int64)v21);
        }
        else
        {
          v20.Ptr = (PVOID)winrt::hstring::c_str(a2);
          PersonalizeSettingsTelemetry::LockScreenSettingsListWidgetRemoved<unsigned short const *>((const WCHAR **)&v20);
        }
        if ( v19 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v19);
        }
        break;
      }
      if ( v19 )
      {
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v19);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
    {
      v18 = 0;
      v15 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
              *((_QWORD *)this + 26),
              &v18);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1713LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v15,
          v18);
      }
      for ( j = 0; j < v18; ++j )
      {
        v19 = 0LL;
        v17 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                *((_QWORD *)this + 26),
                j,
                (__int64 *)&v19);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1717LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v17,
            v18);
        }
        v20.Ptr = v19;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
        SystemSettings::Personalization::SetPositionPropertyForWidget((__int64 *)&v20, j);
        if ( v19 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v19);
        }
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x6BA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      v14);
  }
}
