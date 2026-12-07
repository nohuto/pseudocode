/*
 * XREFs of VrpDereferenceDiffHiveEntry
 * Callers:
 *     VrpLoadDifferencingHive
 *     VrpUnloadDifferencingHive
 * Callees:
 *     VrpDereferenceDiffHiveEntryWithLock
 *     VrpLockDiffHiveTableExclusive
 *     VrpUnlockDiffHiveTable
 */

void __fastcall VrpDereferenceDiffHiveEntry(volatile signed __int64 *P)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  _m_prefetchw((const void *)(P + 2));
  v2 = *((_QWORD *)P + 2);
  while ( v2 - 1 > 0 )
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64(P + 2, v2 - 1, v2);
    if ( v3 == v2 )
    {
      return;
    }
  }
  if ( v2 != 1 )
  {
    __fastfail(0xEu);
  }
  VrpLockDiffHiveTableExclusive();
  VrpDereferenceDiffHiveEntryWithLock(P);
  VrpUnlockDiffHiveTable();
}
