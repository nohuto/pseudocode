/*
 * XREFs of PciFpbpAllocateMemoryRange
 * Callers:
 *     PciFpbAddMemoryRange
 *     PciFpbDeleteMemoryRange
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbpAllocateMemoryRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *Pool2; // rax
  _QWORD *v9; // r10
  _QWORD *v11; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'BicP');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_BYTE *)Pool2 + 16) = 1;
  Pool2[3] = a3;
  Pool2[4] = a4;
  if ( a2 )
  {
    Pool2[1] = *(_QWORD *)(a2 + 8);
    **(_QWORD **)(a2 + 8) = Pool2;
    *Pool2 = a2;
    *(_QWORD *)(a2 + 8) = Pool2;
  }
  else
  {
    v11 = *(_QWORD **)(a1 + 8);
    if ( *v11 != a1 )
    {
      __fastfail(3u);
    }
    *v9 = a1;
    v9[1] = v11;
    *v11 = v9;
    *(_QWORD *)(a1 + 8) = v9;
  }
  return 0LL;
}
