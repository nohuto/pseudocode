/*
 * XREFs of ?GreAcquireHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall GreAcquireHmgrSemaphore(struct Gre::Base::SESSION_GLOBALS *a1, __int64 a2, __int64 a3)
{
  GreAcquireSemaphore<20,>((__int64 *)a1, a2, a3);
}
