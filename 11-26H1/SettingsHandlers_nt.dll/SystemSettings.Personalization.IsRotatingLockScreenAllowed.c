/*
 * XREFs of ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ
 */

bool __fastcall SystemSettings::Personalization::IsRotatingLockScreenAllowed(
        SystemSettings::Personalization *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // edx
  __int64 v5; // r8

  return SystemSettings::Personalization::IsRotatingLockScreenVisible(this, a2, a3, a4)
      && CreativeFramework::Policy::IsPlacementPolicyAllowed((CreativeFramework::Policy *)3, v4, v5);
}
