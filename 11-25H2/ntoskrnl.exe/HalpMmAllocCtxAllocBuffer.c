/*
 * XREFs of HalpMmAllocCtxAllocBuffer
 * Callers:
 *     HalpMmAllocCtxAlloc
 * Callees:
 *     ExAllocatePool2
 *     HalpMmAllocCtxBufferCleanup
 */

_QWORD *__fastcall HalpMmAllocCtxAllocBuffer(__int64 a1, SIZE_T a2)
{
  SIZE_T v3; // rsi
  _QWORD *Pool2; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  PVOID v7; // rax
  __int64 v8; // rcx

  v3 = a2 >> 4;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (a2 >> 7) + 48, 'blaH');
  v5 = 0LL;
  v6 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 8) = v3;
    Pool2[5] = ((unsigned __int64)Pool2 + 51) & 0xFFFFFFFFFFFFFFFCuLL;
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a2, 'BlaH');
    v6[2] = v7;
    if ( v7 )
    {
      return v6;
    }
    else
    {
      HalpMmAllocCtxBufferCleanup(v8, v6);
    }
  }
  return (_QWORD *)v5;
}
