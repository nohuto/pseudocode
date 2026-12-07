/*
 * XREFs of ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_IsApplicable(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  bool *v5; // rdx
  SystemSettings::Personalization *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v10 = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType(
    (SystemSettings::Personalization *)&v10,
    (enum LockScreenBackgroundType *)a2,
    a3,
    a4);
  if ( v10 )
  {
    *a2 = SystemSettings::Personalization::IsRotatingLockScreenVisible(v6, v5, v7, v8);
  }
  return 0LL;
}
