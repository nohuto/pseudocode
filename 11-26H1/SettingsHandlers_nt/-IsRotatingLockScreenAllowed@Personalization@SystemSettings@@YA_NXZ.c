/*
 * XREFs of ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2B20
 * Callers:
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18013DF50 (-GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A2874 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2B4C (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 */

bool __fastcall SystemSettings::Personalization::IsRotatingLockScreenAllowed(SystemSettings::Personalization *this)
{
  if ( SystemSettings::Personalization::IsRotatingLockScreenVisible(this) )
    return CreativeFramework::Policy::IsPlacementPolicyAllowed(3LL);
  else
    return 0;
}
