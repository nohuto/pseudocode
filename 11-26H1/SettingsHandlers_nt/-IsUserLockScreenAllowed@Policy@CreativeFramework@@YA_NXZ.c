/*
 * XREFs of ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x1802692A4
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180268E8C (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z @ 0x180268A70 (-IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z.c)
 *     ?IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180268AE0 (-IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ @ 0x180268B90 (-IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ.c)
 */

bool __fastcall CreativeFramework::Policy::IsUserLockScreenAllowed(CreativeFramework::Policy *this, const CHAR *a2)
{
  bool result; // al
  CreativeFramework::Policy *v3; // rcx
  CreativeFramework::Policy *v4; // rcx

  result = CreativeFramework::Policy::IsAllowedByGroupPolicy(POLID_NoLockScreen, a2);
  if ( result )
    return !CreativeFramework::Policy::IsEnforcedLockScreenImageSet(v3)
        && !CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(v4);
  return result;
}
