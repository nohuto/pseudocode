/*
 * XREFs of ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z
 */

__int64 __fastcall CUserNotification::Show(CUserNotification *this, struct IQueryContinue *a2, UINT a3)
{
  return CUserNotification::Show((CUserNotification *)((char *)this + 8), a2, a3, 0LL);
}
