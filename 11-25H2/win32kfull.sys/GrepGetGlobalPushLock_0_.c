/*
 * XREFs of ??$GrepGetGlobalPushLock@$0A@@@YAPEAVW32_PUSH_LOCK@@XZ
 * Callers:
 *     GreAcquireEUDCPushLockExclusive2
 *     GreReleaseEUDCPushLockExclusive2
 * Callees:
 *     <none>
 */

__int64 __fastcall GrepGetGlobalPushLock<0>(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 13496LL;
}
