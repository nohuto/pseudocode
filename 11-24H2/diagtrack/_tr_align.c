/*
 * XREFs of _tr_align @ 0x1802EDA58
 * Callers:
 *     deflate @ 0x1800BB9D4 (deflate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tr_align(__int64 a1)
{
  int v2; // ecx
  __int16 v3; // ax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int16 v6; // ax
  int v7; // edx
  __int16 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx

  v2 = *(_DWORD *)(a1 + 5984);
  v3 = (2 << v2) | *(_WORD *)(a1 + 5980);
  if ( v2 <= 13 )
  {
    v7 = v2 + 3;
    v8 = (2 << v2) | *(_WORD *)(a1 + 5980);
    *(_DWORD *)(a1 + 5984) = v2 + 3;
  }
  else
  {
    v4 = *(unsigned int *)(a1 + 40);
    v5 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5980) = v3;
    *(_BYTE *)(v4 + v5) = v3;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
    v6 = *(_WORD *)(a1 + 5984);
    *(_DWORD *)(a1 + 5984) -= 13;
    ++*(_DWORD *)(a1 + 40);
    v7 = *(_DWORD *)(a1 + 5984);
    v8 = 2u >> (16 - v6);
  }
  if ( v7 <= 9 )
  {
    *(_DWORD *)(a1 + 5984) = v7 + 7;
  }
  else
  {
    v9 = *(unsigned int *)(a1 + 40);
    v10 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5980) = v8;
    *(_BYTE *)(v9 + v10) = v8;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5981);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5984) -= 9;
    v8 = 0;
  }
  *(_WORD *)(a1 + 5980) = v8;
  return bi_flush(a1);
}
