/*
 * XREFs of ?get_IsApplicable@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18013BB40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A2874 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::get_IsApplicable(
        SystemSettings::Personalization::CLockScreenBackground *this,
        bool *a2)
{
  int v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType(
    (SystemSettings::Personalization *)&v4,
    (enum LockScreenBackgroundType *)a2);
  *a2 = v4 == 1;
  return 0LL;
}
