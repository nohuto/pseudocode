/*
 * XREFs of ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z
 * Callees:
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CreativeFramework::Policy::IsPlacementPolicyAllowed(CreativeFramework::Policy *a1, int a2, __int64 a3)
{
  const unsigned __int16 *v3; // r8
  bool IsAllowedByCloudContentPolicy; // bl
  __int64 v5; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(a1) )
  {
    LOBYTE(v3) = 1;
    IsAllowedByCloudContentPolicy = CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
                                      (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
                                      L"DisableWindowsSpotlightFeatures",
                                      v3);
    if ( IsAllowedByCloudContentPolicy )
    {
      if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
             (CreativeFramework::Policy *)L"AllowWindowsTips",
             L"DisableSoftLanding",
             0LL) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsTips>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::GetImpl'::`2'::impl,
          1u,
          0,
          v5);
      }
      return 0;
    }
  }
  else
  {
    wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)&v10);
    LOBYTE(v9) = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v9);
    if ( v6 >= 0 )
    {
      IsAllowedByCloudContentPolicy = (_BYTE)v9 == 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        326LL,
        (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
        (const char *)(unsigned int)v6);
      IsAllowedByCloudContentPolicy = 1;
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v10);
  }
  return IsAllowedByCloudContentPolicy;
}
