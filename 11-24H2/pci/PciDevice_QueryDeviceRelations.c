/*
 * XREFs of PciDevice_QueryDeviceRelations @ 0x140073ED0
 * Callers:
 *     <none>
 * Callees:
 *     PciQueryEjectionRelations @ 0x140073F7C (PciQueryEjectionRelations.c)
 */

__int64 __fastcall PciDevice_QueryDeviceRelations(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Pool2; // rax
  __int64 v6; // rbx
  void *v7; // rcx
  __int64 result; // rax
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( *(_DWORD *)(a2 + 8) == 1 )
  {
    result = PciQueryEjectionRelations(a3, &v9);
    if ( (int)result < 0 )
      return result;
    v6 = v9;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 8) != 4 )
      return 3221225659LL;
    Pool2 = ExAllocatePool2(64LL, 16LL, 1114202960LL);
    v6 = Pool2;
    if ( !Pool2 )
      return 3221225626LL;
    *(_DWORD *)Pool2 = 1;
    v7 = *(void **)(a3 + 128);
    *(_QWORD *)(Pool2 + 8) = v7;
    ObfReferenceObject(v7);
    result = 0LL;
  }
  *(_QWORD *)(a1 + 56) = v6;
  return result;
}
