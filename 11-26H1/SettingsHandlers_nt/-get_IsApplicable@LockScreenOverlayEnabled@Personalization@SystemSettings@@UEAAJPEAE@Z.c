/*
 * XREFs of ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801423A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A2874 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2B4C (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_IsApplicable(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        enum LockScreenBackgroundType *a2)
{
  SystemSettings::Personalization *v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  *(_BYTE *)a2 = 0;
  v5 = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v5, a2);
  if ( v5 )
    *(_BYTE *)a2 = SystemSettings::Personalization::IsRotatingLockScreenVisible(v3);
  return 0LL;
}
