/*
 * XREFs of ?IsChangingLockImageRestricted@Personalization@SystemSettings@@YA_NXZ @ 0x1801FC7C8
 * Callers:
 *     ?get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180192530 (-get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180192570 (-get_IsSetByGroupPolicy@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180199B30 (-get_IsEnabled@CLockScreenPreview@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ @ 0x1801FC838 (-IsChangingLockImageRestrictedByMDMPolicy@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801FC980 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetSpotlightConfig@Policy@CreativeFramework@@YA?AW4SpotlightConfig@12@XZ @ 0x1802BDE00 (-GetSpotlightConfig@Policy@CreativeFramework@@YA-AW4SpotlightConfig@12@XZ.c)
 *     ?IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z @ 0x1802BDF3C (-IsAllowedByCloudContentPolicy@Policy@CreativeFramework@@YA_NPEBG0_N@Z.c)
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1802BDFC8 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 */

char __fastcall SystemSettings::Personalization::IsChangingLockImageRestricted(
        SystemSettings::Personalization *this,
        const CHAR *a2)
{
  SystemSettings::Personalization *v2; // rcx
  char v3; // bl
  SystemSettings::Personalization *v4; // rcx
  CreativeFramework::Policy *v5; // rcx
  const unsigned __int16 *v6; // r8
  bool v7; // r9

  v3 = 0;
  if ( SHWindowsPolicy(&POLID_NoChangingLockScreen, a2) )
    return 1;
  if ( !SystemSettings::Personalization::IsLockScreenAllowed(v2) )
    return 1;
  if ( SystemSettings::Personalization::IsChangingLockImageRestrictedByMDMPolicy(v4) )
    return 1;
  if ( CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v5) )
  {
    LOBYTE(v6) = 1;
    if ( CreativeFramework::Policy::IsAllowedByCloudContentPolicy(
           (CreativeFramework::Policy *)L"AllowWindowsSpotlight",
           L"DisableWindowsSpotlightFeatures",
           v6,
           v7)
      && (unsigned int)CreativeFramework::Policy::GetSpotlightConfig() != 1 )
    {
      return 1;
    }
  }
  return v3;
}
