/*
 * XREFs of MiDescribePageRun
 * Callers:
 *     MiAllocateInitialMemoryBlocks
 *     MiCreateNodeLists
 * Callees:
 *     MiAllocatePool
 *     MiPageToChannel
 *     MiPageToNode
 *     MiRestrictRangeToNode
 */

__int64 __fastcall MiDescribePageRun(__int64 a1, ULONG_PTR a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rbx
  ULONG_PTR i; // rbp
  ULONG_PTR v6; // r14
  _QWORD *Pool; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rax

  v3 = a2;
  for ( i = a2 + a3; v3 != i; a3 = i - v3 )
  {
    v6 = MiRestrictRangeToNode(v3, a3);
    Pool = MiAllocatePool(0x40uLL, 0x28uLL, 1867410765);
    v8 = Pool;
    if ( !Pool )
    {
      return 3221225626LL;
    }
    Pool[2] = v3;
    Pool[3] = v6;
    *((_BYTE *)Pool + 36) = MiPageToChannel(v3);
    *((_DWORD *)v8 + 8) = MiPageToNode(v3);
    v9 = *(_QWORD **)(a1 + 8);
    if ( *v9 != a1 )
    {
      __fastfail(3u);
    }
    *v8 = a1;
    v3 += v6;
    v8[1] = v9;
    *v9 = v8;
    *(_QWORD *)(a1 + 8) = v8;
    ++*(_DWORD *)(a1 + 16);
  }
  return 0LL;
}
