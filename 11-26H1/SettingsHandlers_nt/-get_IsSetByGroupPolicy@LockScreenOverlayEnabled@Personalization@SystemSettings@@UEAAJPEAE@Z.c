/*
 * XREFs of ?get_IsSetByGroupPolicy@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180142460
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180268DC4 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        unsigned __int8 *a2)
{
  *a2 = CreativeFramework::Policy::IsPlacementPolicyAllowed(4LL) ^ 1;
  return 0LL;
}
