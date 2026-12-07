/*
 * XREFs of ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z
 * Callees:
 *     ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z
 *     ?IsDefaultLockScreenGPImageSet@Policy@CreativeFramework@@YA_NXZ
 *     ?IsEnforcedLockScreenImageSet@Policy@CreativeFramework@@YA_NXZ
 */

bool __fastcall CreativeFramework::Policy::IsUserLockScreenAllowed(CreativeFramework::Policy *this, const CHAR *a2)
{
  bool result; // al
  CreativeFramework::Policy *v3; // rcx
  CreativeFramework::Policy *v4; // rcx

  result = CreativeFramework::Policy::IsAllowedByGroupPolicy(POLID_NoLockScreen, a2);
  if ( result )
  {
    return !CreativeFramework::Policy::IsEnforcedLockScreenImageSet(v3)
        && !CreativeFramework::Policy::IsDefaultLockScreenGPImageSet(v4);
  }
  return result;
}
