/*
 * XREFs of MiClearFileOnlyPfn
 * Callers:
 *     MiInsertPageInFreeOrZeroedList
 * Callees:
 *     MiQueueExtentPfnDeletion
 *     MiSetPfnIdentity
 */

void __fastcall MiClearFileOnlyPfn(__int64 a1)
{
  __int128 *v2; // rcx
  __int64 v3; // r8
  __int128 v4; // [rsp+20h] [rbp-30h] BYREF
  __int64 v5; // [rsp+30h] [rbp-20h]
  unsigned __int64 v6; // [rsp+38h] [rbp-18h]
  __int128 v7; // [rsp+40h] [rbp-10h]
  int v8; // [rsp+60h] [rbp+10h]

  v7 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0x8000000000000000uLL;
  LODWORD(v7) = 4521984;
  if ( ((*(_QWORD *)(a1 + 40) >> 60) & 7) == 3 )
  {
    MiSetPfnIdentity((__int64)&v4, 3u);
  }
  *((_QWORD *)&v7 + 1) |= 0x40000000000000uLL;
  v8 = v7;
  HIBYTE(v8) = BYTE3(v7) | 0x10;
  LODWORD(v7) = v8;
  if ( (*(_DWORD *)(a1 + 32) & 0x40000000) != 0 )
  {
    BYTE3(v7) |= 0x40u;
  }
  v2 = &v4;
  *((_QWORD *)&v7 + 1) |= 0x20000000000000uLL;
  v3 = 6LL;
  do
  {
    *(_QWORD *)((char *)v2 + a1 - (_QWORD)&v4) = *(_QWORD *)v2;
    v2 = (__int128 *)((char *)v2 + 8);
    --v3;
  }
  while ( v3 );
  MiQueueExtentPfnDeletion((_QWORD *)a1);
}
