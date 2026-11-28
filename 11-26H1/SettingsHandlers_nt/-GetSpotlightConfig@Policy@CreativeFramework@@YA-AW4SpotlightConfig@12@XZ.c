/*
 * XREFs of ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x1802688CC
 * Callers:
 *     ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2940 (-IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180268E8C (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z @ 0x180268818 (-GetGroupPolicyDWORD@Policy@CreativeFramework@@YAKPEBG0_N@Z.c)
 *     ?GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z @ 0x180268880 (-GetMDMPolicyInt@Policy@CreativeFramework@@YAHPEBG0@Z.c)
 *     ?IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z @ 0x180268D68 (-IsMDMPolicyConfigured@Policy@CreativeFramework@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CreativeFramework::Policy::GetSpotlightConfig(
        CreativeFramework::Policy *a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // r8
  int GroupPolicyDWORD; // eax
  const unsigned __int16 *v6; // r8

  if ( CreativeFramework::Policy::IsMDMPolicyConfigured(a1, L"ConfigureWindowsSpotlightOnLockScreen", a3) )
  {
    return (unsigned int)CreativeFramework::Policy::GetMDMPolicyInt(
                           (CreativeFramework::Policy *)L"Experience",
                           L"ConfigureWindowsSpotlightOnLockScreen",
                           v3);
  }
  else
  {
    LOBYTE(v3) = 1;
    GroupPolicyDWORD = CreativeFramework::Policy::GetGroupPolicyDWORD(
                         L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                         L"ConfigureWindowsSpotlight",
                         v3);
    if ( GroupPolicyDWORD == 1 )
    {
      LOBYTE(v6) = 1;
      return (unsigned int)(3
                          - ((unsigned int)CreativeFramework::Policy::GetGroupPolicyDWORD(
                                             L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                                             L"IncludeEnterpriseSpotlight",
                                             v6) != 1));
    }
    else
    {
      return GroupPolicyDWORD != 2;
    }
  }
}
