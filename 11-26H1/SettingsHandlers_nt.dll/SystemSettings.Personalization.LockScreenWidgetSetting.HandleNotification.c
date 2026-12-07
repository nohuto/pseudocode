/*
 * XREFs of ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingsUserClickedWidgetContextMenu@PEBGPEBGW4WidgetInstanceType@Personalization@SystemSettings@@@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4WidgetInstanceType@Personalization@SystemSettings@@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetTelemetryMenuItemFromNotificationType@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LockScreenWidgetsNotificationType@12@@Z
 *     ?GetWidgetInstanceType@LockScreenHelper@Personalization@SystemSettings@@SA?AW4WidgetInstanceType@23@PEAVLockScreenWidgetSetting@23@@Z
 *     ?IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?NotifyPreplacedWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAXXZ
 *     ?NotifyWidgetMoved@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ
 *     ?NotifyWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::HandleNotification(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // si
  SystemSettings::Personalization::LockScreenWidgetSetting *v6; // rdi
  SystemSettings::Personalization::LockScreenWidgetSetting *v7; // r14
  char v8; // r13
  _QWORD *v9; // rax
  __int64 **v10; // r14
  __int64 *v11; // rax
  char v12; // r13
  __int64 *v13; // rax
  __int64 *v14; // rax
  bool v15; // r14
  bool v16; // zf
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rbx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  __int64 v21; // rbx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v22; // rax
  __int64 *v23; // rax
  char v24; // r14
  char v25[8]; // [rsp+20h] [rbp-49h] BYREF
  const WCHAR *v26; // [rsp+28h] [rbp-41h] BYREF
  volatile signed __int32 *v27; // [rsp+30h] [rbp-39h] BYREF
  const WCHAR *v28; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v29[16]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v30; // [rsp+50h] [rbp-19h]
  _QWORD v31[4]; // [rsp+60h] [rbp-9h] BYREF

  v4 = 0;
  LODWORD(v27) = 0;
  v5 = 1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    v6 = (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216);
    goto LABEL_11;
  }
  SystemSettings::Personalization::GetTelemetryMenuItemFromNotificationType((__int64)v29, *(_DWORD *)a2);
  if ( v30 )
  {
    v6 = (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216);
    v7 = (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216);
    if ( *(_QWORD *)(a1 - 216 + 384) )
    {
      v13 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
              (__int64 **)(a1 + 168),
              &v27);
      v4 = 1;
      if ( winrt::operator==(a2 + 8, v13) )
      {
        v8 = 1;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v7 = (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216);
  }
  v8 = 0;
  v6 = v7;
LABEL_6:
  if ( (v4 & 1) != 0 )
  {
    v4 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
  }
  if ( v8 )
  {
    LODWORD(v27) = SystemSettings::Personalization::LockScreenHelper::GetWidgetInstanceType((__int64)v6);
    v28 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v29);
    v9 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId((__int64)v6, v31);
    v26 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v9);
    PersonalizeSettingsTelemetry::SettingsUserClickedWidgetContextMenu<unsigned short const *,unsigned short const *,enum SystemSettings::Personalization::WidgetInstanceType>(
      &v26,
      &v28,
      (int *)&v27);
    std::wstring::_Tidy_deallocate((__int64)v31);
  }
  std::wstring::_Tidy_deallocate((__int64)v29);
LABEL_11:
  if ( *(_DWORD *)a2 == 2
    && (v10 = (__int64 **)(a1 + 168), *(_QWORD *)(a1 + 168))
    && (v4 |= 2u,
        v11 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                (__int64 **)(a1 + 168),
                &v26),
        winrt::operator==(a2 + 8, v11)) )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    v10 = (__int64 **)(a1 + 168);
  }
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
  }
  if ( v12 )
  {
    SystemSettings::Personalization::LockScreenWidgetSetting::Delete((volatile signed __int32 **)(a1 - 216));
    goto LABEL_63;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    v15 = 0;
    if ( *v10 )
    {
      v4 |= 4u;
      v14 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
              v10,
              &v26);
      if ( winrt::operator==(a2 + 8, v14) )
      {
        v15 = 1;
      }
    }
    v16 = (v4 & 4) == 0;
    goto LABEL_29;
  }
  if ( *(_DWORD *)a2 == 4 )
  {
    v15 = 0;
    if ( *v10 )
    {
      v4 |= 8u;
      v17 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
              v10,
              &v26);
      if ( winrt::operator==(a2 + 8, v17) )
      {
        v15 = 1;
      }
    }
    v16 = (v4 & 8) == 0;
LABEL_29:
    if ( !v16 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
    }
    if ( v15 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
      {
        SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved((__int64)v6, v25);
      }
      *(_BYTE *)(a1 + 250) = 1;
      goto LABEL_62;
    }
    goto LABEL_63;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
    && *(_DWORD *)a2 == 8 )
  {
    if ( !*v10
      || (v4 |= 0x10u,
          v18 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                  v10,
                  &v26),
          !winrt::operator==(a2 + 8, v18)) )
    {
      v5 = 0;
    }
    if ( (v4 & 0x10) != 0 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
    }
    if ( v5 )
    {
      if ( *(_BYTE *)(a1 + 198) )
      {
        v19 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 33);
        Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
        SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(Instance, v19 + 1);
        SystemSettings::Personalization::LockScreenWidgetSetting::IsRecommendedWidget(v6, 0);
        SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned((__int64)v6, v25);
      }
      else if ( *((_BYTE *)v6 + 415) )
      {
        v21 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 33);
        v22 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
        SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(v22, v21 + 1);
        SystemSettings::Personalization::LockScreenWidgetSetting::IsPreplacedWidget(v6, 0);
        SystemSettings::Personalization::LockScreenWidgetSetting::NotifyPreplacedWidgetPinned(v6);
      }
    }
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
         && *(_DWORD *)a2 == 9 )
  {
    if ( !*v10
      || (v4 |= 0x20u,
          v23 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                  v10,
                  &v26),
          v24 = 1,
          !winrt::operator==(a2 + 8, v23)) )
    {
      v24 = 0;
    }
    if ( (v4 & 0x20) != 0 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
    }
    if ( v24 )
    {
      *(_BYTE *)(a1 + 251) = 1;
LABEL_62:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const unsigned __int16 *)&stru_180316B18);
    }
  }
LABEL_63:
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a2 + 8));
}
