/*
 * XREFs of SepRmGlobalSaclFind
 * Callers:
 *     NtSetSecurityObject
 *     SeAuditingFileOrGlobalEvents
 *     SepExamineGlobalSaclEx
 *     SepRmGlobalSaclSetWrkr
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlCompareUnicodeStrings
 *     SepRmAcquireGlobalSaclReadLock
 */

__int64 __fastcall SepRmGlobalSaclFind(__int64 **a1, __int64 **a2, PCWCH *a3, char a4)
{
  char v4; // bp
  unsigned int v8; // esi
  __int64 v10; // rax

  v4 = 0;
  v8 = -1073741772;
  if ( SepRmGlobalSaclHead )
  {
    if ( a4 )
    {
      SepRmAcquireGlobalSaclReadLock();
      v4 = 1;
    }
    v10 = SepRmGlobalSaclHead;
    *a1 = (__int64 *)SepRmGlobalSaclHead;
    if ( a2 )
    {
      *a2 = 0LL;
    }
    while ( v10 )
    {
      if ( !RtlCompareUnicodeStrings(
              a3[1],
              (unsigned __int64)*(unsigned __int16 *)a3 >> 1,
              *(PCWCH *)(v10 + 16),
              (unsigned __int64)*(unsigned __int16 *)(v10 + 8) >> 1,
              0) )
      {
        v8 = 0;
        goto LABEL_13;
      }
      if ( a2 )
      {
        *a2 = *a1;
      }
      v10 = **a1;
      *a1 = (__int64 *)v10;
    }
    if ( a2 )
    {
      *a2 = 0LL;
    }
LABEL_13:
    if ( v4 )
    {
      ExReleaseResourceLite(&SepRmGlobalSaclLock);
      KeLeaveCriticalRegion();
    }
  }
  return v8;
}
