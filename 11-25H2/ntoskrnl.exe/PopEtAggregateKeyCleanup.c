/*
 * XREFs of PopEtAggregateKeyCleanup
 * Callers:
 *     PopEtAggregateGet
 *     PopEtEnergyTrackerCleanup
 *     PopEtEnergyTrackerCleanupAggregates
 *     PopEtProcessSnapshotCreate
 *     PopEtProcessSnapshotUpdate
 * Callees:
 *     PopEtAppIdDereference
 *     RtlInternEntryDereference
 */

void __fastcall PopEtAggregateKeyCleanup(__int64 *a1)
{
  __int64 v2; // rcx
  volatile signed __int64 *v3; // rdx

  v2 = *a1;
  if ( v2 )
  {
    PopEtAppIdDereference(v2);
    *a1 = 0LL;
  }
  v3 = (volatile signed __int64 *)a1[1];
  if ( v3 )
  {
    RtlInternEntryDereference(PopEtGlobals + 56, v3);
    a1[1] = 0LL;
  }
}
