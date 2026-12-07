/*
 * XREFs of EtwpAllocatePidFilter
 * Callers:
 *     EtwpAllocateFilter
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall EtwpAllocatePidFilter(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v6; // rdi
  __int64 result; // rax
  const void *v8; // rdx

  if ( *a2 )
  {
    return 3221225485LL;
  }
  v4 = *(_DWORD *)(a1 + 8) >> 2;
  if ( v4 > 8 )
  {
    return 3221225485LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, 'FwtE');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v8 = *(const void **)a1;
  *Pool2 = v4;
  memmove(Pool2 + 1, v8, 4LL * v4);
  result = 0LL;
  *a2 = v6;
  return result;
}
