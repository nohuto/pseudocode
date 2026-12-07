/*
 * XREFs of ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 * Callees:
 *     ??$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISharedModeSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z
 *     ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z
 *     ?IsEnterpriseRemoteSession@Policy@CreativeFramework@@YA_NXZ
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsPolicyAllowed(unsigned int a1, const CHAR *a2, const unsigned __int16 *a3)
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
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  const WCHAR *v17; // rdx
  wchar_t *v18; // rcx
  const WCHAR *v19; // rdx
  wchar_t *v20; // rcx
  const CHAR *v21; // rdx
  int v22; // eax
  bool v23; // di
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v26; // [rsp+30h] [rbp+8h] BYREF
  __int64 v27; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a1 > 5 )
  {
    v13 = a1 - 6;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 != 1 )
            {
              return v3;
            }
            v17 = L"DisableSpotlightCollectionOnDesktop";
            v18 = L"AllowSpotlightCollection";
          }
          else
          {
            v17 = L"DisableWindowsSpotlightOnSettings";
            v18 = L"AllowWindowsSpotlightOnSettings";
          }
          LOBYTE(a3) = 1;
          return CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v18, v17, a3);
        }
        a3 = 0LL;
        v19 = L"DisableSoftLanding";
        v20 = L"AllowWindowsTips";
      }
      else
      {
        LOBYTE(a3) = 1;
        v19 = L"DisableWindowsSpotlightOnActionCenter";
        v20 = L"AllowWindowsSpotlightOnActionCenter";
      }
      if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy((CreativeFramework::Policy *)v20, v19, a3) )
      {
        return v3;
      }
      v11 = !CreativeFramework::Policy::IsAllowedByGroupPolicy(POLID_DisableNotificationCenter, v21);
    }
    else
    {
      LOBYTE(a3) = 1;
      if ( !CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
              (CreativeFramework::Policy *)L"AllowWindowsSpotlightWindowsWelcomeExperience",
              L"DisableWindowsSpotlightWindowsWelcomeExperience",
              a3) )
      {
        return v3;
      }
      wil::GetActivationFactory<Windows::System::Profile::ISharedModeSettingsStatics>((const WCHAR *)&v27);
      v26 = 0;
      v22 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 48LL))(v27, &v26);
      if ( v22 >= 0 )
      {
        v23 = v26 == 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          246LL,
          (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
          (const char *)(unsigned int)v22);
        v23 = 1;
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v27);
      v11 = !v23;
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
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
        1u,
        0);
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
  {
    return 1;
  }
  v6 = (CreativeFramework::Policy *)(v5 - 1);
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 != 1
      || !CreativeFramework::Policy::IsUserLockScreenAllowed(v6, a2)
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
    {
      goto LABEL_14;
    }
    IsAllowedByGroupPolicy = CreativeFramework::Policy::IsAllowedByGroupPolicy(
                               &POLID_DisableLockScreenAppNotifications,
                               v7);
  }
  else
  {
    IsAllowedByGroupPolicy = CreativeFramework::Policy::IsUserLockScreenAllowed(v6, a2);
  }
  if ( !IsAllowedByGroupPolicy )
  {
    return v3;
  }
LABEL_14:
  v11 = (unsigned int)CreativeFramework::Policy::GetSpotlightConfig(v8, (__int64)v7, v9) == 0;
LABEL_37:
  if ( !v11 )
  {
    return 1;
  }
  return v3;
}
