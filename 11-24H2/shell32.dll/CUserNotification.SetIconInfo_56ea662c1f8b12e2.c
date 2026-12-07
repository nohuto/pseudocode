/*
 * XREFs of ?SetIconInfo@CUserNotification@@W7EAAJPEAUHICON__@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIconInfo@CUserNotification@@UEAAJPEAUHICON__@@PEBG@Z
 */

__int64 __fastcall CUserNotification::SetIconInfo(__int64 a1, HICON a2, const WCHAR *a3)
{
  return CUserNotification::SetIconInfo((CUserNotification *)(a1 - 8), a2, a3);
}
