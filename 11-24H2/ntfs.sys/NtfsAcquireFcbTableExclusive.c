/*
 * XREFs of NtfsAcquireFcbTableExclusive
 * Callers:
 *     NtfsProcessException
 * Callees:
 *     <none>
 */

void __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, __int64 a2)
{
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 656), 0);
}
