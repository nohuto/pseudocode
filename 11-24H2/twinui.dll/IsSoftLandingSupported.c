/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z
 * Callees:
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

bool IsSoftLandingSupported(void)
{
  int SoftLandingDWORDWithDefault; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int Setting; // eax
  CreativeFramework::Policy *v6; // rcx
  int v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  if ( `IsSoftLandingSupported'::`2'::isSupported )
  {
    return SoftLandingDWORDWithDefault == 1;
  }
  SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"Supported", 0);
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  if ( SoftLandingDWORDWithDefault )
  {
    return SoftLandingDWORDWithDefault == 1;
  }
  v10 = 0;
  Setting = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
              v2,
              v1,
              v3,
              v4,
              &v10,
              v8);
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      434LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      (const char *)(unsigned int)Setting);
LABEL_5:
    SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
    goto LABEL_6;
  }
  v6 = (CreativeFramework::Policy *)(unsigned int)v10;
  if ( !v10 )
  {
    goto LABEL_5;
  }
  SoftLandingDWORDWithDefault = (v10 != 1) + 1;
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
LABEL_6:
  if ( !SoftLandingDWORDWithDefault )
  {
    SoftLandingDWORDWithDefault = !CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v6) + 1;
    `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  }
  return SoftLandingDWORDWithDefault == 1;
}
