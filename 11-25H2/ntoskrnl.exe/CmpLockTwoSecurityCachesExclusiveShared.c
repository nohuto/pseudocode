/*
 * XREFs of CmpLockTwoSecurityCachesExclusiveShared
 * Callers:
 *     CmpCopyKeyPartial
 *     CmpDoBuildVirtualStack
 *     CmpSyncKeyValues
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmLockHiveSecurityShared
 */

char *__fastcall CmpLockTwoSecurityCachesExclusiveShared(unsigned __int64 a1, unsigned __int64 a2)
{
  bool v4; // cc
  __int64 v6; // rcx

  v4 = a1 <= a2;
  if ( a1 >= a2 )
  {
    v6 = a2;
    if ( !v4 )
    {
      CmLockHiveSecurityShared(a2);
      v6 = a1;
    }
    return CmLockHiveSecurityExclusive(v6);
  }
  else
  {
    CmLockHiveSecurityExclusive(a1);
    return (char *)CmLockHiveSecurityShared(a2);
  }
}
