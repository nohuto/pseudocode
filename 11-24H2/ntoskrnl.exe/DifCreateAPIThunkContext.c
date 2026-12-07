/*
 * XREFs of DifCreateAPIThunkContext
 * Callers:
 *     DifRegisterPlugin
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *__fastcall DifCreateAPIThunkContext(__int64 a1, int a2, int a3)
{
  _QWORD *Pool2; // r9
  __int64 v7; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'pAfD');
  if ( Pool2 )
  {
    if ( a2 )
    {
      v7 = *(_QWORD *)(a1 + 16);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 24);
    }
    Pool2[1] = v7;
    *((_BYTE *)Pool2 + 4) = a2 != 0;
    *(_DWORD *)Pool2 = a3;
  }
  return Pool2;
}
