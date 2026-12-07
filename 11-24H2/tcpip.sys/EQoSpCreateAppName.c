/*
 * XREFs of EQoSpCreateAppName
 * Callers:
 *     EQoSGetAppName
 * Callees:
 *     memmove
 */

__int64 __fastcall EQoSpCreateAppName(const void **a1, int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *Pool2; // rax
  _QWORD *v9; // rbx
  __int64 result; // rax
  _QWORD *v11; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)a1 + 40LL, 'nAQE');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *((_DWORD *)Pool2 + 4) = 1;
  *((_DWORD *)Pool2 + 5) = a2;
  *((_WORD *)Pool2 + 12) = *(_WORD *)a1;
  *((_WORD *)Pool2 + 13) = *(_WORD *)a1;
  if ( *(_WORD *)a1 )
  {
    Pool2[4] = Pool2 + 5;
    memmove(Pool2 + 5, a1[1], *(unsigned __int16 *)a1);
  }
  else
  {
    Pool2[4] = 0LL;
  }
  v11 = *(_QWORD **)(a3 + 8);
  if ( *v11 != a3 )
  {
    __fastfail(3u);
  }
  v9[1] = v11;
  *v9 = a3;
  *v11 = v9;
  result = 0LL;
  *(_QWORD *)(a3 + 8) = v9;
  *a4 = v9;
  return result;
}
