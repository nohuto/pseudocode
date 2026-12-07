/*
 * XREFs of ?SetBalloonInfo@CUserNotification@@W7EAAJPEBG0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBalloonInfo@CUserNotification@@UEAAJPEBG0K@Z
 */

__int64 __fastcall CUserNotification::SetBalloonInfo(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  return CUserNotification::SetBalloonInfo((LPWSTR *)(a1 - 8), a2, a3, a4);
}
