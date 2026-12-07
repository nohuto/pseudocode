/*
 * XREFs of ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z
 * Callers:
 *     ?PlaySoundW@CUserNotification@@W7EAAJPEBG@Z
 * Callees:
 *     SHPlaySound
 */

__int64 __fastcall CUserNotification::PlaySoundW(CUserNotification *this, const unsigned __int16 *a2)
{
  SHPlaySound(a2);
  return 0LL;
}
