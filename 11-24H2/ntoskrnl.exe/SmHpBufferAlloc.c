/*
 * XREFs of SmHpBufferAlloc
 * Callers:
 *     SmHpChunkAlloc
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SmBinaryArrayGrow
 *     SmHpBufferUpdateFullness
 */

char *__fastcall SmHpBufferAlloc(_DWORD *a1)
{
  __int16 v2; // bp
  _QWORD *Pool2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  char *v6; // rdi
  _WORD *v7; // r8
  _WORD *v8; // rdx
  unsigned __int64 i; // rcx
  unsigned int v11; // edx

  v2 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'BCms');
  if ( !Pool2 )
  {
    return 0LL;
  }
  v4 = (unsigned int)a1[136];
  if ( (_DWORD)v4 != -1 )
  {
    _BitScanReverse((unsigned int *)&v5, v4);
    v6 = (char *)(*(_QWORD *)&a1[2 * v5] + 16 * (v4 ^ (unsigned int)(1 << v5)));
    a1[136] = *((_DWORD *)v6 + 2);
    goto LABEL_4;
  }
  v11 = a1[64];
  if ( v11 > a1[65] )
  {
    v6 = 0LL;
    goto LABEL_14;
  }
  v6 = SmBinaryArrayGrow((__int64)a1, v11);
  if ( !v6 )
  {
LABEL_14:
    ExFreePoolWithTag(Pool2, 0);
    return v6;
  }
  LODWORD(v4) = a1[64];
  a1[64] = v4 + 1;
LABEL_4:
  *((_DWORD *)Pool2 + 5) = 0;
  *((_DWORD *)Pool2 + 4) = v4;
  v7 = v6 + 8;
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  *((_QWORD *)v6 + 1) = 0LL;
  *(_QWORD *)v6 = Pool2;
  v8 = (_WORD *)((char *)Pool2 + (unsigned int)a1[70]);
  for ( i = (unsigned __int64)v8 + (unsigned int)a1[68]; i <= (unsigned __int64)(Pool2 + 512); i += (unsigned int)a1[68] )
  {
    ++v2;
    *v7 = (_WORD)v8 - (_WORD)Pool2;
    v7 = v8;
    v8 = (_WORD *)i;
  }
  *v7 = -1;
  SmHpBufferUpdateFullness((__int64)a1, (__int64)v6, v2);
  return v6;
}
