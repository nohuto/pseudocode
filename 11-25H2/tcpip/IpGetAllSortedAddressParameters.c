/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x14013B570
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppCreateSortedAddressPairsEx @ 0x140077528 (IppCreateSortedAddressPairsEx.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400933C0 (IppIsCompartmentAccessibleByThread.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int *v2; // rsi
  unsigned int *CompartmentById; // rax
  int *v5; // rdi
  unsigned int SortedAddressPairs; // ebx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(unsigned int **)(a1 + 56);
  if ( *(_DWORD *)(v1 + 14004) > 0x1F4u )
    return 3221225485LL;
  if ( !(_BYTE)Ipv6Global )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v2 )
    return 3221225485LL;
  CompartmentById = (unsigned int *)IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v1);
  v5 = (int *)CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( !*(_DWORD *)v1 || (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u) )
  {
    memset(v2, 0, 0x4658uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           v5,
                           *(_DWORD *)(v1 + 14008),
                           (__int64)v2,
                           v2 + 3500,
                           v1 + 4,
                           *(_DWORD *)(v1 + 14004),
                           v2 + 3501,
                           v2 + 4501);
  }
  else
  {
    SortedAddressPairs = -1073741275;
  }
  IppDereferenceCompartment(v5);
  return SortedAddressPairs;
}
