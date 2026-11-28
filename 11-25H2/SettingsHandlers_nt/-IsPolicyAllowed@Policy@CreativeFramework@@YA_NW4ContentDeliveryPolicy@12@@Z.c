/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x1802BE3B8
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x1802BE2F0 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISharedModeSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1802BD840 (--$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr.c)
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x1802BDD50 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x1802BDE00 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1802BDF3C (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z @ 0x1802BDFA4 (-IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z.c)
 *     ?IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ @ 0x1802BE1C4 (-IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x1802BE7C8 (-IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802BE890 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4Repor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(unsigned int a1, __int64 a2, const unsigned __int16 *a3)
{
  char v3; // bl
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  CreativeFramework::Policy *v6; // rcx
  const CHAR *v7; // rdx
  CreativeFramework::Policy *v8; // rcx
  const unsigned __int16 *v9; // r8
  bool IsAllowedByGroupPolicy; // al
  bool v11; // zf
  CreativeFramework::Policy *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  const WCHAR *v18; // rdx
  wchar_t *v19; // rcx
  const WCHAR *v20; // rdx
  wchar_t *v21; // rcx
  const CHAR *v22; // rdx
  __int64 v23; // rdx
  unsigned int v24; // r8d
  int v25; // eax
  bool v26; // di
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v29; // [rsp+30h] [rbp+8h] BYREF
  __int64 v30; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a1 > 5 )
  {
    v14 = a1 - 6;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            if ( v17 != 1 )
              return v3;
            v18 = (const WCHAR *)L"DisableSpotlightCollectionOnDesktop";
            v19 = L"AllowSpotlightCollection";
          }
          else
          {
            v18 = L"DisableWindowsSpotlightOnSettings";
            v19 = L"AllowWindowsSpotlightOnSettings";
          }
          LOBYTE(a3) = 1;
          return CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v19, v18, a3);
        }
        a3 = 0LL;
        v20 = L"DisableSoftLanding";
        v21 = L"AllowWindowsTips";
      }
      else
      {
        LOBYTE(a3) = 1;
        v20 = (const WCHAR *)L"DisableWindowsSpotlightOnActionCenter";
        v21 = L"AllowWindowsSpotlightOnActionCenter";
      }
      if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v21, v20, a3) )
        return v3;
      v11 = !CreativeFramework::Policy::IsAllowedByGroupPolicy(POLID_DisableNotificationCenter, v22);
    }
    else
    {
      LOBYTE(a3) = 1;
      if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
              (CreativeFramework::Policy *)L"AllowWindowsSpotlightWindowsWelcomeExperience",
              L"DisableWindowsSpotlightWindowsWelcomeExperience",
              a3) )
        return v3;
      wil::GetActivationFactory<Windows::System::Profile::ISharedModeSettingsStatics>((const WCHAR *)&v30, v23, v24);
      v29 = 0;
      v25 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v30 + 48LL))(v30, &v29);
      if ( v25 >= 0 )
      {
        v26 = v29 == 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          246LL,
          (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
          (const char *)(unsigned int)v25);
        v26 = 1;
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v30);
      v11 = !v26;
    }
    goto LABEL_37;
  }
  if ( a1 == 5 )
  {
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsTips",
           L"DisableSoftLanding",
           0LL) )
    {
      LOBYTE(v13) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
        v13,
        0LL);
    }
    return v3;
  }
  if ( !a1 || (v4 = a1 - 1) == 0 )
  {
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsConsumerFeatures",
           L"DisableWindowsConsumerFeatures",
           0LL)
      && !CreativeFramework::Policy::IsEnterpriseRemoteSession(v12) )
    {
      return 1;
    }
    return v3;
  }
  v5 = v4 - 1;
  if ( !v5 )
    return 1;
  v6 = (CreativeFramework::Policy *)(v5 - 1);
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 != 1
      || !CreativeFramework::Policy::IsUserLockScreenAllowed(v6)
      || (unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                         L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                         L"LockScreenOverlaysDisabled",
                         0LL) )
    {
      return v3;
    }
    if ( !(unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                          L"DisableCAD",
                          0LL) )
      goto LABEL_14;
    IsAllowedByGroupPolicy = CreativeFramework::Policy::IsAllowedByGroupPolicy(
                               &POLID_DisableLockScreenAppNotifications,
                               v7);
  }
  else
  {
    IsAllowedByGroupPolicy = CreativeFramework::Policy::IsUserLockScreenAllowed(v6);
  }
  if ( !IsAllowedByGroupPolicy )
    return v3;
LABEL_14:
  v11 = (unsigned int)CreativeFramework::Policy::GetSpotlightConfig(v8, (__int64)v7, v9) == 0;
LABEL_37:
  if ( !v11 )
    return 1;
  return v3;
}
