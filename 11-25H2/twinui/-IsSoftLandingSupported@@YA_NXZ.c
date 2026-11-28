/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1803174E0
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800D62EC (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800E0AD4 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x1803166B8 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x180317B34 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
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
    return SoftLandingDWORDWithDefault == 1;
  SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"Supported", 0);
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  if ( SoftLandingDWORDWithDefault )
    return SoftLandingDWORDWithDefault == 1;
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
      (void *)0x1B2,
      (__int64)"onecoreuap\\internal\\shell\\inc\\ContentDeliveryManagerSettings.h",
      (const char *)(unsigned int)Setting);
LABEL_5:
    SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
    goto LABEL_6;
  }
  v6 = (CreativeFramework::Policy *)(unsigned int)v10;
  if ( !v10 )
    goto LABEL_5;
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
