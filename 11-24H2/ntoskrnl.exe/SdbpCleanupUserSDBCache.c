/*
 * XREFs of SdbpCleanupUserSDBCache
 * Callers:
 *     SdbReleaseDatabase
 * Callees:
 *     SdbpRemoveSDBLookupEntry
 */

void __fastcall SdbpCleanupUserSDBCache(__int64 a1)
{
  __int64 *i; // rax

  if ( a1 )
  {
    for ( i = *(__int64 **)(a1 + 576); i; i = *(__int64 **)(a1 + 576) )
    {
      SdbpRemoveSDBLookupEntry(a1, i);
    }
  }
}
