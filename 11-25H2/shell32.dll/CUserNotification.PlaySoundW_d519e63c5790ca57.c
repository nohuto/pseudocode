/*
 * XREFs of ?PlaySoundW@CUserNotification@@W7EAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PlaySoundW@CUserNotification@@UEAAJPEBG@Z
 */

__int64 __fastcall CUserNotification::PlaySoundW(__int64 a1, const unsigned __int16 *a2)
{
  return CUserNotification::PlaySoundW((CUserNotification *)(a1 - 8), a2);
}
