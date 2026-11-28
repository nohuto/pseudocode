/*
 * XREFs of ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180162040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z @ 0x18011AE18 (--8winrt@@YA_NAEBUhstring@0@0@Z.c)
 *     ??$SettingsUserClickedWidgetContextMenu@PEBGPEBGW4WidgetInstanceType@Personalization@SystemSettings@@@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4WidgetInstanceType@Personalization@SystemSettings@@@Z @ 0x18014BA24 (--$SettingsUserClickedWidgetContextMenu@PEBGPEBGW4WidgetInstanceType@Personalization@SystemSetti.c)
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180158FEC (-DisplayInfo@-$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@Applicati.c)
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ @ 0x18015AE60 (-Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetTelemetryMenuItemFromNotificationType@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LockScreenWidgetsNotificationType@12@@Z @ 0x180160F10 (-GetTelemetryMenuItemFromNotificationType@Personalization@SystemSettings@@YA-AV-$basic_string@GU.c)
 *     ?IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180165D74 (-IsPreplacedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z.c)
 *     ?IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z @ 0x180165E28 (-IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z.c)
 *     ?NotifyPreplacedWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAXXZ @ 0x18016710C (-NotifyPreplacedWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?NotifyWidgetMoved@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180167678 (-NotifyWidgetMoved@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AUfire_and_forge.c)
 *     ?NotifyWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x180167A00 (-NotifyWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA-AUfire_and_forg.c)
 *     ?WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z @ 0x18016E614 (-WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z.c)
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E65C (-WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x18016F3A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ @ 0x18016F504 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetWidgetInstanceType@LockScreenHelper@Personalization@SystemSettings@@SA?AW4WidgetInstanceType@23@PEAVLockScreenWidgetSetting@23@@Z @ 0x1801A42EC (-GetWidgetInstanceType@LockScreenHelper@Personalization@SystemSettings@@SA-AW4WidgetInstanceType.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::HandleNotification(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // si
  SystemSettings::Personalization::LockScreenWidgetSetting *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  SystemSettings::Personalization::LockScreenWidgetSetting *v9; // r14
  char v10; // r13
  __int64 v11; // rax
  __int64 **v12; // r14
  __int64 *v13; // rax
  char v14; // r13
  __int64 *v15; // rax
  __int64 *v16; // rax
  bool v17; // r14
  bool v18; // zf
  __int64 *v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rbx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  __int64 v23; // rbx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v24; // rax
  __int64 *v25; // rax
  char v26; // r14
  char v27[8]; // [rsp+20h] [rbp-49h] BYREF
  const WCHAR *v28; // [rsp+28h] [rbp-41h] BYREF
  volatile signed __int32 *v29; // [rsp+30h] [rbp-39h] BYREF
  const WCHAR *v30; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v31[16]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v32; // [rsp+50h] [rbp-19h]
  _BYTE v33[32]; // [rsp+60h] [rbp-9h] BYREF

  v4 = 0;
  LODWORD(v29) = 0;
  v5 = 1;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    v6 = (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216);
    goto LABEL_11;
  }
  SystemSettings::Personalization::GetTelemetryMenuItemFromNotificationType((__int64)v31, *(_DWORD *)a2);
  if ( v32 )
  {
    v6 = (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216);
    v9 = (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216);
    if ( *(_QWORD *)(a1 - 216 + 384) )
    {
      v15 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
              (__int64 **)(a1 + 168),
              &v29);
      v4 = 1;
      if ( winrt::operator==(a2 + 8, v15) )
      {
        v10 = 1;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v9 = (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216);
  }
  v10 = 0;
  v6 = v9;
LABEL_6:
  if ( (v4 & 1) != 0 )
  {
    v4 &= ~1u;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
  }
  if ( v10 )
  {
    LODWORD(v29) = SystemSettings::Personalization::LockScreenHelper::GetWidgetInstanceType(v6, v7, v8);
    v30 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v31);
    v11 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(v6, v33);
    v28 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v11);
    PersonalizeSettingsTelemetry::SettingsUserClickedWidgetContextMenu<unsigned short const *,unsigned short const *,enum SystemSettings::Personalization::WidgetInstanceType>(
      &v28,
      &v30,
      (int *)&v29);
    std::wstring::_Tidy_deallocate((__int64)v33);
  }
  std::wstring::_Tidy_deallocate((__int64)v31);
LABEL_11:
  if ( *(_DWORD *)a2 == 2
    && (v12 = (__int64 **)(a1 + 168), *(_QWORD *)(a1 + 168))
    && (v4 |= 2u,
        v13 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                (__int64 **)(a1 + 168),
                &v28),
        winrt::operator==(a2 + 8, v13)) )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    v12 = (__int64 **)(a1 + 168);
  }
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
  }
  if ( v14 )
  {
    SystemSettings::Personalization::LockScreenWidgetSetting::Delete((void **)(a1 - 216));
    goto LABEL_63;
  }
  if ( *(_DWORD *)a2 == 3 )
  {
    v17 = 0;
    if ( *v12 )
    {
      v4 |= 4u;
      v16 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
              v12,
              &v28);
      if ( winrt::operator==(a2 + 8, v16) )
        v17 = 1;
    }
    v18 = (v4 & 4) == 0;
    goto LABEL_29;
  }
  if ( *(_DWORD *)a2 == 4 )
  {
    v17 = 0;
    if ( *v12 )
    {
      v4 |= 8u;
      v19 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
              v12,
              &v28);
      if ( winrt::operator==(a2 + 8, v19) )
        v17 = 1;
    }
    v18 = (v4 & 8) == 0;
LABEL_29:
    if ( !v18 )
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
    if ( v17 )
    {
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
        SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved(v6, v27);
      *(_BYTE *)(a1 + 250) = 1;
      goto LABEL_62;
    }
    goto LABEL_63;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
    && *(_DWORD *)a2 == 8 )
  {
    if ( !*v12
      || (v4 |= 0x10u,
          v20 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                  v12,
                  &v28),
          !winrt::operator==(a2 + 8, v20)) )
    {
      v5 = 0;
    }
    if ( (v4 & 0x10) != 0 )
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
    if ( v5 )
    {
      if ( *(_BYTE *)(a1 + 198) )
      {
        v21 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 33);
        Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
        SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(Instance, v21 + 1);
        SystemSettings::Personalization::LockScreenWidgetSetting::IsRecommendedWidget(v6, 0);
        SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned(v6, v27);
      }
      else if ( *((_BYTE *)v6 + 415) )
      {
        v23 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 33);
        v24 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
        SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(v24, v23 + 1);
        SystemSettings::Personalization::LockScreenWidgetSetting::IsPreplacedWidget(v6, 0);
        SystemSettings::Personalization::LockScreenWidgetSetting::NotifyPreplacedWidgetPinned(v6);
      }
    }
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
         && *(_DWORD *)a2 == 9 )
  {
    if ( !*v12
      || (v4 |= 0x20u,
          v25 = winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                  v12,
                  &v28),
          v26 = 1,
          !winrt::operator==(a2 + 8, v25)) )
    {
      v26 = 0;
    }
    if ( (v4 & 0x20) != 0 )
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
    if ( v26 )
    {
      *(_BYTE *)(a1 + 251) = 1;
LABEL_62:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_180316B18);
    }
  }
LABEL_63:
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a2 + 8));
}
