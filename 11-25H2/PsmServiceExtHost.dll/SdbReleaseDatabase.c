/*
 * XREFs of SdbReleaseDatabase
 * Callers:
 *     SdbShouldBlockPackageLaunch
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     SdbCloseDatabaseRead
 *     SdbpCleanupLocalDatabaseSupport
 *     SdbpRemoveSDBLookupEntry
 *     ShimExceptionHandler
 */

BOOLEAN __fastcall SdbReleaseDatabase(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD **v6; // rdx

  AslLogCallPrintf(3LL, (__int64)"SdbReleaseDatabase", 161LL, (__int64)"Enter.");
  if ( *(_DWORD *)(a1 + 1768) )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 1776) + 1776LL)) < 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 1776) + 1776LL));
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbReleaseDatabase",
        178LL,
        (__int64)"SDB Handle count was decremented after zero.");
    }
  }
  else
  {
    if ( *(int *)(a1 + 1776) > 0 )
    {
      return (unsigned __int8)AslLogCallPrintf(
                                1LL,
                                (__int64)"SdbReleaseDatabase",
                                192LL,
                                (__int64)"Attempt to release SDB handle that still has unreleased duplicates.");
    }
    SdbpCleanupLocalDatabaseSupport(a1, v2);
    v4 = *(_QWORD *)(a1 + 8);
    if ( v4 )
    {
      SdbCloseDatabaseRead(v4);
    }
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 )
    {
      SdbCloseDatabaseRead(v5);
    }
    while ( 1 )
    {
      v6 = *(_QWORD ***)(a1 + 576);
      if ( !v6 )
      {
        break;
      }
      SdbpRemoveSDBLookupEntry(a1, v6);
    }
  }
  return AslFree(NtCurrentPeb()->ProcessHeap, (void *)a1);
}
