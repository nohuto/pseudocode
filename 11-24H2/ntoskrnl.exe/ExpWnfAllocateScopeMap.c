/*
 * XREFs of ExpWnfAllocateScopeMap
 * Callers:
 *     ExpWnfResolveScopeInstance
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

__int64 __fastcall ExpWnfAllocateScopeMap(_QWORD *a1)
{
  _DWORD *Pool2; // rax
  _DWORD *v3; // rbx
  unsigned int v5; // ecx
  _QWORD *v6; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xB0uLL, ' fnW');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2 + 1, 0, 0xACuLL);
  v5 = 0;
  *v3 = 11536641;
  v6 = v3 + 10;
  do
  {
    v6[1] = v6;
    ++v5;
    *v6 = v6;
    *(v6 - 1) = 0LL;
    v6 += 3;
  }
  while ( v5 < 6 );
  *a1 = v3;
  return 0LL;
}
