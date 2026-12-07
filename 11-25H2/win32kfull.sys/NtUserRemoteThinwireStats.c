/*
 * XREFs of NtUserRemoteThinwireStats
 * Callers:
 *     <none>
 * Callees:
 *     RemoteThinwireStats
 */

NTSTATUS NtUserRemoteThinwireStats(struct CACHE_STATISTICS *Stats)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(Stats) = RemoteThinwireStats(Stats, v2);
  UserSessionSwitchLeaveCrit(v4, v3);
  return (int)Stats;
}
