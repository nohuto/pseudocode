/*
 * XREFs of EfsFindInCache
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     CanCallerAccessCacheEntry
 */

char __fastcall EfsFindInCache(_QWORD *a1, void **a2, __int64 a3, char a4)
{
  void *v4; // r15
  char v8; // di
  __int64 *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8

  v4 = *a2;
  v8 = 0;
  ExAcquireFastMutex(&stru_140097D50);
  v9 = (__int64 *)qword_140097D40;
  if ( (__int64 *)qword_140097D40 != &qword_140097D40 )
  {
    while ( v9 != &qword_140097D40 )
    {
      v10 = *(v9 - 6) - *a1;
      if ( !v10 )
      {
        v10 = *(v9 - 5) - a1[1];
      }
      if ( !v10 && *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(v9 - 1) <= (unsigned int)dword_140097C04 )
      {
        if ( RtlEqualSid(v4, *(PSID *)*(v9 - 4)) )
        {
          v11 = *(v9 - 3);
          if ( !v11 || CanCallerAccessCacheEntry(a3, a4, v11, *(v9 - 2)) )
          {
            v8 = 1;
            break;
          }
        }
      }
      v9 = (__int64 *)*v9;
    }
  }
  ExReleaseFastMutex(&stru_140097D50);
  return v8;
}
