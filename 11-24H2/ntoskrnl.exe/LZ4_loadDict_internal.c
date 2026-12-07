/*
 * XREFs of LZ4_loadDict_internal
 * Callers:
 *     RtlLz4DictionaryWorkspaceStart
 * Callees:
 *     memset_0
 */

__int64 __fastcall LZ4_loadDict_internal(__int64 a1, char *a2, int a3)
{
  __int64 v3; // rbx
  char *v4; // rsi
  char *v6; // rbp
  int v8; // ecx
  unsigned __int64 v9; // rbp
  __int64 v10; // rax
  int v11; // r9d
  int v12; // edx
  _QWORD *i; // r8
  unsigned __int64 v14; // r10

  v3 = a3;
  v4 = a2;
  v6 = &a2[a3];
  memset_0((void *)a1, 0, 0x4020uLL);
  *(_DWORD *)(a1 + 16400) = 0x10000;
  if ( (int)v3 < 8 )
  {
    return 0LL;
  }
  if ( v3 > 0x10000 )
  {
    v4 = v6 - 0x10000;
  }
  *(_QWORD *)(a1 + 0x4000) = v4;
  *(_DWORD *)(a1 + 16404) = 2;
  v8 = 0x10000 - ((_DWORD)v6 - (_DWORD)v4);
  *(_DWORD *)(a1 + 16408) = (_DWORD)v6 - (_DWORD)v4;
  v9 = (unsigned __int64)(v6 - 8);
  while ( (unsigned __int64)v4 <= v9 )
  {
    v10 = *(_QWORD *)v4;
    v4 += 3;
    *(_DWORD *)(a1 + 4 * ((0xCF1BBCDCBB000000uLL * v10) >> 52)) = v8;
    v8 += 3;
  }
  v11 = *(_DWORD *)(a1 + 16400);
  v12 = v11 - *(_DWORD *)(a1 + 16408);
  for ( i = *(_QWORD **)(a1 + 0x4000); (unsigned __int64)i <= v9; i = (_QWORD *)((char *)i + 1) )
  {
    v14 = (0xCF1BBCDCBB000000uLL * *i) >> 52;
    if ( *(_DWORD *)(a1 + 4 * v14) <= (unsigned int)(v11 - 0x10000) )
    {
      *(_DWORD *)(a1 + 4 * v14) = v12;
      v11 = *(_DWORD *)(a1 + 16400);
    }
    ++v12;
  }
  return *(unsigned int *)(a1 + 16408);
}
