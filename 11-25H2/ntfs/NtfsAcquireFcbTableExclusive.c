/*
 * XREFs of NtfsAcquireFcbTableExclusive @ 0x140234E50
 * Callers:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, __int64 a2)
{
  return ExAcquirePushLockExclusiveEx(a2 + 656, 0LL);
}
