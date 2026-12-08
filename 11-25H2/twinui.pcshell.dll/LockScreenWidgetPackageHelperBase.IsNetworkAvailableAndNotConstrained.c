/*
 * XREFs of ?IsNetworkAvailableAndNotConstrained@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 * Callers:
 *     ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ
 *     ?AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1
 * Callees:
 *     ??$call_factory_cast@P6A?AUConnectionProfile@Connectivity@Networking@Windows@winrt@@AEBUINetworkInformationStatics@2345@@ZUNetworkInformation@2345@U62345@V_lambda_3dbfe9da8b0db60d975c7a909fdd7f97_@@@impl@winrt@@YA?A_P$$QEAV_lambda_3dbfe9da8b0db60d975c7a909fdd7f97_@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall LockScreenWidgetPackageHelperBase::IsNetworkAvailableAndNotConstrained(
        LockScreenWidgetPackageHelperBase *this)
{
  char v1; // r14
  char v2; // si
  char v3; // di
  signed int v4; // eax
  __int64 v5; // r15
  signed int v6; // eax
  signed int v7; // eax
  signed int v8; // eax
  const char *v9; // r9
  signed int v11; // [rsp+20h] [rbp-68h] BYREF
  struct IUnknown v12; // [rsp+28h] [rbp-60h] BYREF
  __int64 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-48h] BYREF
  __int128 v16; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  char v18; // [rsp+90h] [rbp+8h]
  char v19; // [rsp+98h] [rbp+10h]
  signed int v20; // [rsp+A0h] [rbp+18h] BYREF
  int v21; // [rsp+A8h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl);
  try
  {
    v1 = 0;
    v18 = 0;
    v2 = 1;
    v3 = 1;
    v19 = 1;
    winrt::impl::call_factory_cast<winrt::Windows::Networking::Connectivity::ConnectionProfile (*)(winrt::Windows::Networking::Connectivity::INetworkInformationStatics const &),winrt::Windows::Networking::Connectivity::NetworkInformation,winrt::Windows::Networking::Connectivity::INetworkInformationStatics,_lambda_3dbfe9da8b0db60d975c7a909fdd7f97_>(&v12);
    if ( v12.lpVtbl )
    {
      if ( (unsigned int)winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v12) == 3 )
      {
        v1 = 1;
        v18 = 1;
        v13 = 0LL;
        v15 = 0;
        v16 = 0LL;
        v4 = (*((__int64 (__fastcall **)(IUnknownVtbl *, __int64 *))v12.lpVtbl->QueryInterface + 9))(v12.lpVtbl, &v13);
        winrt::check_hresult(&v20, v4, &v15);
        v5 = v13;
        v14 = v13;
        if ( v13 )
        {
          v21 = 0;
          v15 = 0;
          v16 = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 48LL))(v13, &v21);
          winrt::check_hresult(&v20, v6, &v15);
          LOBYTE(v20) = 0;
          v15 = 0;
          v16 = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v5 + 56LL))(v5, &v20);
          winrt::check_hresult(&v11, v7, &v15);
          if ( (_BYTE)v20
            || (LOBYTE(v20) = 0,
                v15 = 0,
                v16 = 0LL,
                v8 = (*(__int64 (__fastcall **)(__int64, signed int *))(*(_QWORD *)v5 + 64LL))(v5, &v20),
                winrt::check_hresult(&v11, v8, &v15),
                (_BYTE)v20)
            || (unsigned int)(v21 - 2) <= 1 )
          {
            v3 = 1;
            v19 = 1;
          }
          else
          {
            v3 = 0;
            v19 = 0;
          }
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
      }
      else
      {
        v1 = 0;
        v18 = 0;
      }
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1F7,
      (__int64)"shellcommon\\internal\\shell\\inc\\LockScreenWidgetPackageHelper.h",
      v9);
    v2 = 1;
    v1 = v18;
    v3 = v19;
  }
  if ( !v1 || v3 )
  {
    return 0;
  }
  return v2;
}
