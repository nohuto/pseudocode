/*
 * XREFs of NtfsCalculateVcbStorageReserveTotalReserved @ 0x14024D9CC
 * Callers:
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     NtfsProcessRollbackStruct @ 0x140205490 (NtfsProcessRollbackStruct.c)
 *     NtfsDeleteStorageReserve @ 0x140212FF0 (NtfsDeleteStorageReserve.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCalculateVcbStorageReserveTotalReserved(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  unsigned __int8 *v3; // r8
  unsigned int *v4; // r9
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdx

  v2 = 0LL;
  if ( a2 || (a2 = *(_QWORD *)(a1 + 10904)) != 0 )
  {
    v3 = (unsigned __int8 *)(a2 + *(unsigned __int16 *)(a2 + 8));
    v4 = (unsigned int *)(a2 + *(unsigned __int16 *)(a2 + 4));
    if ( *(_BYTE *)(a2 + 7) )
    {
      v6 = *(unsigned __int16 *)(a2 + 10);
      v7 = *(unsigned __int8 *)(a2 + 7);
      v8 = *(unsigned __int16 *)(a2 + 12);
      do
      {
        v9 = *((unsigned int *)v3 + 2) - *(_QWORD *)(a1 + 8LL * *v3 + 11160) - *v4;
        if ( v9 <= 0 )
          v9 = 0LL;
        v3 += v6;
        v2 += v9;
        v4 = (unsigned int *)((char *)v4 + v8);
        --v7;
      }
      while ( v7 );
    }
  }
  return v2;
}
