/*
 * XREFs of AppDefaults::HashRotationV2::GetIsEnterpriseDevice @ 0x1805F7E30
 * Callers:
 *     ?MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV?$tip_test@V?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@@tip2@@@Z @ 0x1805F83C0 (-MigrateIfNecessary@HashRotationV2@AppDefaults@@YAJPEBGAEAV-$tip_test@V-$merged_data@U_tip_HashR.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180559D6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61772660@@@details@wil@@QEAA_NW4R.c)
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1805E2954 (-IsDomainMemberMode@@YA_NXZ.c)
 *     ?IsDeviceRegisteredWithMDM@Internal@HashRotationV2@AppDefaults@@YAJPEA_N@Z @ 0x1805F8004 (-IsDeviceRegisteredWithMDM@Internal@HashRotationV2@AppDefaults@@YAJPEA_N@Z.c)
 */

__int64 __fastcall AppDefaults::HashRotationV2::GetIsEnterpriseDevice(_BYTE *a1)
{
  __int64 v2; // rcx
  int IsDeviceJoined; // eax
  int IsDeviceRegisteredWithMDM; // ebx
  __int64 v5; // rdx
  int IsWorkplaceJoined; // eax
  bool *v8; // rdx
  _BYTE v9[4]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  *a1 = 0;
  if ( IsDomainMemberMode(v2) )
    goto LABEL_12;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v10 = 0;
  IsDeviceJoined = DsrIsDeviceJoined(&v10, 0LL);
  IsDeviceRegisteredWithMDM = IsDeviceJoined;
  if ( IsDeviceJoined < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\AppDefaultsEnterpriseDeviceCheck.h",
      (const char *)(unsigned int)IsDeviceJoined);
    v5 = 86LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\AppDefaultsEnterpriseDeviceCheck.h",
      (const char *)(unsigned int)IsDeviceRegisteredWithMDM);
    return (unsigned int)IsDeviceRegisteredWithMDM;
  }
  if ( v10 )
    goto LABEL_12;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61772660>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61772660>::GetImpl'::`2'::impl);
  v10 = 0;
  IsWorkplaceJoined = DsrIsWorkplaceJoined(0LL, &v10, 0LL);
  IsDeviceRegisteredWithMDM = IsWorkplaceJoined;
  if ( IsWorkplaceJoined < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\AppDefaultsEnterpriseDeviceCheck.h",
      (const char *)(unsigned int)IsWorkplaceJoined);
    v5 = 94LL;
    goto LABEL_4;
  }
  if ( v10 )
    goto LABEL_12;
  v9[0] = 0;
  IsDeviceRegisteredWithMDM = AppDefaults::HashRotationV2::Internal::IsDeviceRegisteredWithMDM(
                                (AppDefaults::HashRotationV2::Internal *)v9,
                                v8);
  if ( IsDeviceRegisteredWithMDM < 0 )
  {
    v5 = 102LL;
    goto LABEL_4;
  }
  if ( v9[0] )
LABEL_12:
    *a1 = 1;
  return 0LL;
}
