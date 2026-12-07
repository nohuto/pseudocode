/*
 * XREFs of ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ
 * Callees:
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 */

char __fastcall SystemSettings::Personalization::IsRotatingLockScreenVisible(
        SystemSettings::Personalization *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  CreativeFramework::Policy *v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
         (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v6,
         a2,
         a3,
         a4) )
  {
    return v6;
  }
  else
  {
    return CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v4);
  }
}
