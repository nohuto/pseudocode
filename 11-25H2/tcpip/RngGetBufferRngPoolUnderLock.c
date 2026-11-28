/*
 * XREFs of RngGetBufferRngPoolUnderLock @ 0x1400F21FC
 * Callers:
 *     RngGetBufferRngPool @ 0x1400F20E8 (RngGetBufferRngPool.c)
 *     IppPathRandomizeIdentifiers @ 0x1400F2150 (IppPathRandomizeIdentifiers.c)
 * Callees:
 *     memmove @ 0x1401B7300 (memmove.c)
 */

void *__fastcall RngGetBufferRngPoolUnderLock(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rbx
  void *result; // rax
  __int64 v10; // rcx

  v5 = 4;
  do
  {
    v6 = *(unsigned int *)(a1 + 8);
    v7 = v5;
    if ( v5 >= *(_DWORD *)(a1 + 12) - (int)v6 )
      v7 = *(_DWORD *)(a1 + 12) - v6;
    v8 = v7;
    result = memmove(a3, (const void *)(*(_QWORD *)a1 + v6), v7);
    v10 = *(unsigned int *)(a1 + 12);
    v5 -= v8;
    *(_DWORD *)(a1 + 8) += v8;
    a3 += v8;
    if ( *(_DWORD *)(a1 + 8) == (_DWORD)v10 )
    {
      result = (void *)SystemPrng(*(_QWORD *)a1, v10);
      *(_DWORD *)(a1 + 8) = 0;
    }
  }
  while ( v5 );
  return result;
}
