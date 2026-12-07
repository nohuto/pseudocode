/*
 * XREFs of ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingsUserClickedWidgetContextMenu@PEBGPEBGW4WidgetInstanceType@Personalization@SystemSettings@@@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4WidgetInstanceType@Personalization@SystemSettings@@@Z
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ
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

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::HandleNotification(__int64 a1, int *a2)
{
  char v4; // si
  char v5; // r14
  __int64 *v6; // rax
  bool v7; // bl
  const WCHAR *v8; // rax
  __int64 v9; // rax
  __int64 **v10; // rbx
  __int64 *v11; // rax
  char v12; // r12
  __int64 *v13; // rax
  bool v14; // bl
  bool v15; // zf
  __int64 *v16; // rax
  __int64 *v17; // rax
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rbx
  __int64 v19; // rbx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v20; // rax
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v21; // rbx
  __int64 v22; // rbx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v23; // rax
  __int64 *v24; // rax
  bool v25; // bl
  __int64 *v26; // rax
  bool v27; // bl
  _BYTE v28[8]; // [rsp+20h] [rbp-39h] BYREF
  const WCHAR *v29; // [rsp+28h] [rbp-31h] BYREF
  volatile signed __int32 *v30; // [rsp+30h] [rbp-29h] BYREF
  const WCHAR *v31; // [rsp+38h] [rbp-21h] BYREF
  void *v32[4]; // [rsp+40h] [rbp-19h] BYREF
  void *v33[4]; // [rsp+60h] [rbp+7h] BYREF

  v4 = 0;
  LODWORD(v30) = 0;
  v5 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Personalization::GetTelemetryMenuItemFromNotificationType(v32, *a2);
    v7 = 0;
    if ( v32[2] )
    {
      if ( *(_QWORD *)(a1 + 168) )
      {
        v6 = winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
               (__int64 **)(a1 + 168),
               &v30);
        v4 = 1;
        if ( winrt::operator==((__int64)(a2 + 2), v6) )
        {
          v7 = 1;
        }
      }
    }
    if ( (v4 & 1) != 0 )
    {
      v4 &= ~1u;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
    }
    if ( v7 )
    {
      LODWORD(v30) = SystemSettings::Personalization::LockScreenHelper::GetWidgetInstanceType(a1 - 216);
      v8 = (const WCHAR *)v32;
      if ( v32[3] > (void *)7 )
      {
        v8 = (const WCHAR *)v32[0];
      }
      v31 = v8;
      v9 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(a1 - 216, (__int64)v33);
      if ( *(_QWORD *)(v9 + 24) > 7uLL )
      {
        v9 = *(_QWORD *)v9;
      }
      v29 = (const WCHAR *)v9;
      PersonalizeSettingsTelemetry::SettingsUserClickedWidgetContextMenu<unsigned short const *,unsigned short const *,enum SystemSettings::Personalization::WidgetInstanceType>(
        &v29,
        &v31,
        (int *)&v30);
      std::wstring::_Tidy_deallocate(v33);
    }
    std::wstring::_Tidy_deallocate(v32);
  }
  if ( *a2 == 2
    && (v10 = (__int64 **)(a1 + 168), *(_QWORD *)(a1 + 168))
    && (v4 |= 2u,
        v11 = winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
                (__int64 **)(a1 + 168),
                &v29),
        winrt::operator==((__int64)(a2 + 2), v11)) )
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
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
  }
  if ( v12 )
  {
    SystemSettings::Personalization::LockScreenWidgetSetting::Delete((volatile signed __int32 **)(a1 - 216));
    goto LABEL_77;
  }
  if ( *a2 == 3 )
  {
    v14 = 0;
    if ( *v10 )
    {
      v4 |= 4u;
      v13 = winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
              v10,
              &v29);
      if ( winrt::operator==((__int64)(a2 + 2), v13) )
      {
        v14 = 1;
      }
    }
    v15 = (v4 & 4) == 0;
  }
  else
  {
    if ( *a2 != 4 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
        && *a2 == 8 )
      {
        if ( !*(_QWORD *)(a1 + 168)
          || (v4 |= 0x10u,
              v17 = winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
                      (__int64 **)(a1 + 168),
                      &v29),
              !winrt::operator==((__int64)(a2 + 2), v17)) )
        {
          v5 = 0;
        }
        if ( (v4 & 0x10) != 0 )
        {
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
        }
        if ( v5 )
        {
          if ( *(_BYTE *)(a1 + 198) )
          {
            Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
            v19 = *((_QWORD *)Instance + 37);
            v20 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
            SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(v20, v19 + 1);
            SystemSettings::Personalization::LockScreenWidgetSetting::IsRecommendedWidget(
              (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216),
              0);
            SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetPinned(a1 - 216, v28);
          }
          else
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
            if ( *(_BYTE *)(a1 + 199) )
            {
              v21 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
              v22 = *((_QWORD *)v21 + 37);
              v23 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
              SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(v23, v22 + 1);
              SystemSettings::Personalization::LockScreenWidgetSetting::IsPreplacedWidget(
                (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216),
                0);
              SystemSettings::Personalization::LockScreenWidgetSetting::NotifyPreplacedWidgetPinned((SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 216));
            }
          }
        }
        goto LABEL_77;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
        && *a2 == 9 )
      {
        v25 = 0;
        if ( *(_QWORD *)(a1 + 168) )
        {
          v4 |= 0x20u;
          v24 = winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
                  (__int64 **)(a1 + 168),
                  &v29);
          if ( winrt::operator==((__int64)(a2 + 2), v24) )
          {
            v25 = 1;
          }
        }
        if ( (v4 & 0x20) != 0 )
        {
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
        }
        if ( !v25 )
        {
          goto LABEL_77;
        }
        *(_BYTE *)(a1 + 251) = 1;
      }
      else
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl)
          || *a2 != 10 )
        {
          goto LABEL_77;
        }
        v27 = 0;
        if ( !*(_BYTE *)(a1 + 196) )
        {
          if ( *(_QWORD *)(a1 + 168) )
          {
            v4 |= 0x40u;
            v26 = winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
                    (__int64 **)(a1 + 168),
                    &v29);
            if ( winrt::operator==((__int64)(a2 + 2), v26) )
            {
              v27 = 1;
            }
          }
        }
        if ( (v4 & 0x40) != 0 )
        {
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
        }
        if ( !v27 )
        {
          goto LABEL_77;
        }
        *(_BYTE *)(a1 + 253) = 1;
      }
LABEL_76:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const unsigned __int16 *)&stru_180394E48);
      goto LABEL_77;
    }
    v14 = 0;
    if ( *v10 )
    {
      v4 |= 8u;
      v16 = winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
              v10,
              &v29);
      if ( winrt::operator==((__int64)(a2 + 2), v16) )
      {
        v14 = 1;
      }
    }
    v15 = (v4 & 8) == 0;
  }
  if ( !v15 )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
  }
  if ( v14 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
    {
      SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved(a1 - 216, v28);
    }
    *(_BYTE *)(a1 + 250) = 1;
    goto LABEL_76;
  }
LABEL_77:
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification((volatile signed __int32 **)a2);
}
