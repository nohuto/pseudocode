/*
 * XREFs of PfTAllocateBuffers
 * Callers:
 *     PfTStart
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     PfTGetFreeBuffer
 *     PfTLbInitialize
 */

__int64 __fastcall PfTAllocateBuffers(__int64 a1, unsigned int a2, unsigned int a3, ULONG a4)
{
  SIZE_T v4; // r15
  unsigned int v5; // esi
  unsigned int i; // ebp
  _QWORD *Pool2; // rdi
  _QWORD *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx

  v4 = a2;
  v5 = 0;
  *(_DWORD *)a1 = (16 * a2) | *(_DWORD *)a1 & 0xF;
  for ( i = 0; i < a3; ++i )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4, a4);
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    if ( (*(_DWORD *)a1 & 0xF) != 0 )
    {
      memset_0(Pool2, 0, v4);
      Pool2[1] = Pool2;
      *Pool2 = Pool2;
      *((_DWORD *)Pool2 + 8) = 2048;
    }
    else
    {
      PfTLbInitialize(Pool2, v4, 0);
    }
    *Pool2 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = Pool2;
    ++*(_WORD *)(a1 + 10);
    ++*(_DWORD *)(a1 + 4);
  }
  v11 = PfTGetFreeBuffer(a1);
  v12 = a1 + 24;
  v13 = *(_QWORD *)v12;
  if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
  {
    __fastfail(3u);
  }
  *v11 = v13;
  v11[1] = v12;
  *(_QWORD *)(v13 + 8) = v11;
  *(_QWORD *)v12 = v11;
  return v5;
}
