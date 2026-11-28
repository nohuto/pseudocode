/*
 * XREFs of ArbpBuildAllocationStack @ 0x14006E408
 * Callers:
 *     ArbTestAllocation @ 0x14006E260 (ArbTestAllocation.c)
 * Callees:
 *     memset @ 0x140034840 (memset.c)
 *     ArbpBuildAlternative @ 0x14006E738 (ArbpBuildAlternative.c)
 */

__int64 __fastcall ArbpBuildAllocationStack(__int64 a1, __int64 *a2, int a3)
{
  __int64 v3; // r14
  int v4; // edi
  __int64 *v5; // r8
  int v6; // ebx
  int v9; // edx
  int v10; // ecx
  unsigned int v11; // edi
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 *i; // rbx
  __int64 result; // rax
  __int64 Pool2; // rbp
  unsigned __int64 j; // rbp

  v3 = (unsigned int)(a3 + 1);
  v4 = 0;
  v5 = (__int64 *)*a2;
  v6 = 0;
  while ( a2 != v5 )
  {
    v9 = *((_DWORD *)v5 + 4);
    v10 = v6;
    if ( v9 )
      v4 += v9 << 6;
    else
      v3 = (unsigned int)(v3 - 1);
    v5 = (__int64 *)*v5;
    ++v6;
    if ( !v9 )
      v6 = v10;
  }
  v11 = 80 * v3 + v4;
  if ( *(_DWORD *)(a1 + 104) < v11 )
  {
    Pool2 = ExAllocatePool2(256LL, v11, 1096970817LL);
    if ( !Pool2 )
      return 3221225626LL;
    ExFreePoolWithTag(*(PVOID *)(a1 + 112), 0x41627241u);
    *(_QWORD *)(a1 + 112) = Pool2;
    *(_DWORD *)(a1 + 104) = v11;
  }
  memset(*(void **)(a1 + 112), 0, v11);
  v12 = *(_QWORD *)(a1 + 112);
  if ( v6 )
    v13 = v12 + 80 * v3;
  else
    v13 = 0LL;
  for ( i = (__int64 *)*a2; a2 != i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 4) )
    {
      *(_QWORD *)(v12 + 32) = i;
      *(_DWORD *)(v12 + 48) = *((_DWORD *)i + 4);
      *(_QWORD *)(v12 + 56) = v13;
      *(_QWORD *)v12 = 1LL;
      for ( j = i[3]; j < i[3] + 32 * (unsigned __int64)*((unsigned int *)i + 4); j += 32LL )
      {
        result = ArbpBuildAlternative(a1, j, v13);
        if ( (int)result < 0 )
          return result;
        *(_DWORD *)(v13 + 32) = 0;
        v13 += 64LL;
      }
      v12 += 80LL;
    }
  }
  *(_QWORD *)(v12 + 32) = 0LL;
  return 0LL;
}
