/*
 * XREFs of ?IsAllowedByGroupPolicy@Policy@CreativeFramework@@YA_NAEBU_GUID@@@Z @ 0x180268A70
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x180268E8C (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 *     ?IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x1802692A4 (-IsUserLockScreenAllowed@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CreativeFramework::Policy::IsAllowedByGroupPolicy(const CHAR *this, const CHAR *a2)
{
  return !SHWindowsPolicy(this, a2);
}
