/*
 * XREFs of PortpRegQueryRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

__int64 __fastcall PortpRegQueryRoutine(__int64 a1, int a2, const void *a3, unsigned int a4, int a5, __int64 a6)
{
  size_t v7; // rbp
  unsigned int v8; // ebx
  PVOID Pool2; // rdi
  unsigned int v10; // eax

  v7 = a4;
  if ( a2 == a5 )
  {
    v8 = 0;
    Pool2 = *(PVOID *)a6;
    v10 = *(_DWORD *)(a6 + 8);
    if ( (*(_QWORD *)a6 || (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a4, 'gRlP'), v10 = v7, Pool2))
      && (unsigned int)v7 <= v10 )
    {
      memmove(Pool2, a3, v7);
    }
    else
    {
      v8 = -1073741670;
    }
    *(_QWORD *)a6 = Pool2;
    *(_DWORD *)(a6 + 8) = v7;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v8;
}
