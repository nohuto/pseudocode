/*
 * XREFs of WmipSDRegistryQueryRoutine
 * Callers:
 *     RtlpCallQueryRegistryRoutine
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     SeValidSecurityDescriptor
 */

__int64 __fastcall WmipSDRegistryQueryRoutine(__int64 a1, int a2, void *a3, ULONG a4, __int64 a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  SIZE_T v7; // rsi
  PVOID Pool2; // rax

  v6 = 0;
  v7 = a4;
  if ( a2 == 3 && a3 && SeValidSecurityDescriptor(a4, a3) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'pimW');
    *a6 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, a3, v7);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v6;
}
