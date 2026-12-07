/*
 * XREFs of SdbReleaseDatabase
 * Callers:
 *     KsepSdbBootRelease
 *     KsepSdbUnmapFromMemory
 *     PiReleaseDDB
 *     PpReleaseBootDDB
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     SdbCloseDatabaseRead
 *     SdbpCleanupLocalDatabaseSupport
 *     SdbpCleanupUserSDBCache
 */

void __fastcall SdbReleaseDatabase(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  AslLogCallPrintf(3LL, (__int64)"SdbReleaseDatabase", 161LL, (__int64)"Enter.");
  if ( *(_DWORD *)(a1 + 1768) )
  {
    v5 = *(_QWORD *)(a1 + 1776);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v5 + 1776)) < 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 1776) + 1776LL));
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbReleaseDatabase",
        178LL,
        (__int64)"SDB Handle count was decremented after zero.");
    }
    goto LABEL_8;
  }
  if ( *(int *)(a1 + 1776) <= 0 )
  {
    SdbpCleanupLocalDatabaseSupport(a1, v2);
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
    {
      SdbCloseDatabaseRead(v3);
    }
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 )
    {
      SdbCloseDatabaseRead(v4);
    }
    SdbpCleanupUserSDBCache(a1);
LABEL_8:
    AslFree(v5, (void *)a1);
    return;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbReleaseDatabase",
    192LL,
    (__int64)"Attempt to release SDB handle that still has unreleased duplicates.");
}
