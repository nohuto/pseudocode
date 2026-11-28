/*
 * XREFs of EfsFindInCache @ 0x14014BE64
 * Callers:
 *     EfspPostCreate @ 0x14014BA1C (EfspPostCreate.c)
 * Callees:
 *     CanCallerAccessCacheEntry @ 0x140037D44 (CanCallerAccessCacheEntry.c)
 */

char __fastcall EfsFindInCache(_QWORD *a1, void **a2, __int64 a3, char a4)
{
  void *v4; // r15
  char v8; // di
  __int64 v9; // rbx
  __int64 *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8

  v4 = *a2;
  v8 = 0;
  v9 = MEMORY[0xFFFFF78000000014];
  ExAcquireFastMutex(&stru_140097D50);
  v10 = (__int64 *)qword_140097D40;
  if ( (__int64 *)qword_140097D40 != &qword_140097D40 )
  {
    while ( v10 != &qword_140097D40 )
    {
      v11 = *(v10 - 6) - *a1;
      if ( !v11 )
        v11 = *(v10 - 5) - a1[1];
      if ( !v11 && v9 - *(v10 - 1) <= (unsigned int)dword_140097C04 )
      {
        if ( RtlEqualSid(v4, *(PSID *)*(v10 - 4)) )
        {
          v12 = *(v10 - 3);
          if ( !v12 || CanCallerAccessCacheEntry(a3, a4, v12, *(v10 - 2)) )
          {
            v8 = 1;
            break;
          }
        }
      }
      v10 = (__int64 *)*v10;
    }
  }
  ExReleaseFastMutex(&stru_140097D50);
  return v8;
}
