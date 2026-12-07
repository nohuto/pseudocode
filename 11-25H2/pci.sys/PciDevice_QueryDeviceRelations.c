/*
 * XREFs of PciDevice_QueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryEjectionRelations
 */

__int64 __fastcall PciDevice_QueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *Pool2; // rax
  unsigned int *v6; // rbx
  void *v7; // rcx
  __int64 result; // rax
  unsigned int *v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( *(_DWORD *)(a2 + 8) == 1 )
  {
    result = PciQueryEjectionRelations(a3, &v9);
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = v9;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 8) != 4 )
    {
      return 3221225659LL;
    }
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'BicP');
    v6 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    *Pool2 = 1;
    v7 = *(void **)(a3 + 128);
    *((_QWORD *)Pool2 + 1) = v7;
    ObfReferenceObject(v7);
    result = 0LL;
  }
  *(_QWORD *)(a1 + 56) = v6;
  return result;
}
