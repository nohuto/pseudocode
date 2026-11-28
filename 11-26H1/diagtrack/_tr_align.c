/*
 * XREFs of _tr_align @ 0x18030DD40
 * Callers:
 *     deflate @ 0x18030A028 (deflate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tr_align(__int64 a1)
{
  int v2; // ecx
  __int16 v3; // ax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int16 v7; // r9
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edx

  v2 = *(_DWORD *)(a1 + 5984);
  v3 = *(_WORD *)(a1 + 5980) | (2 << v2);
  if ( v2 <= 13 )
  {
    v8 = v2 + 3;
    v7 = *(_WORD *)(a1 + 5980) | (2 << v2);
  }
  else
  {
    v4 = *(unsigned int *)(a1 + 40);
    v5 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5980) = v3;
    *(_BYTE *)(v4 + v5) = v3;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
    v6 = *(_DWORD *)(a1 + 5984);
    ++*(_DWORD *)(a1 + 40);
    v7 = 2u >> (16 - v6);
    v8 = v6 - 13;
  }
  *(_DWORD *)(a1 + 5984) = v8;
  if ( v8 <= 9 )
  {
    v11 = v8 + 7;
  }
  else
  {
    v9 = *(unsigned int *)(a1 + 40);
    v10 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5980) = v7;
    *(_BYTE *)(v9 + v10) = v7;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
    LODWORD(v9) = *(_DWORD *)(a1 + 5984);
    ++*(_DWORD *)(a1 + 40);
    v11 = v9 - 9;
    v7 = 0;
  }
  *(_WORD *)(a1 + 5980) = v7;
  *(_DWORD *)(a1 + 5984) = v11;
  return bi_flush(a1);
}
