/*
 * XREFs of EfspGetFilePathExtension @ 0x14012D8A0
 * Callers:
 *     EfspFileRequiresEncryption @ 0x140216F44 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 */

__int64 __fastcall EfspGetFilePathExtension(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 v5; // si
  unsigned __int16 i; // r8
  __int16 v7; // dx
  unsigned __int64 v8; // rdi
  unsigned int v9; // eax
  __int64 v10; // r14
  char *Pool2; // rbp

  v2 = 0;
  *a2 = 0LL;
  v5 = 0;
  for ( i = *(_WORD *)a1 >> 1; i; --i )
  {
    v7 = *(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * i - 2);
    if ( v7 == 46 )
    {
      v5 = i - 1;
      break;
    }
    if ( v7 == 92 )
      return v2;
  }
  v8 = 2LL * ((*(_WORD *)a1 >> 1) - (unsigned int)v5);
  if ( v8 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v9 = v8 + 2;
  if ( (int)v8 + 2 < (unsigned int)v8 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v10 = v9;
    Pool2 = (char *)ExAllocatePool2(256LL, v9, 1416848965LL);
    if ( Pool2 )
    {
      memmove(Pool2, (const void *)(*(_QWORD *)(a1 + 8) + 2LL * v5), v10 - 2);
      *(_WORD *)&Pool2[v8] = 0;
      *a2 = Pool2;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v2;
}
