/*
 * XREFs of ?GreReleaseHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$0BE@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall GreReleaseHmgrSemaphore(struct Gre::Base::SESSION_GLOBALS *a1, __int64 a2, __int64 a3)
{
  GreReleaseSemaphoreExclusive<20,>((__int64 *)a1, a2, a3);
}
