/*
 * XREFs of IpGetAllSortedAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCreateSortedAddressPairsEx
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppIsCompartmentAccessibleByThread
 *     memset
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1)
{
  IN_ADDR *v1; // rbx
  unsigned int *v2; // rsi
  unsigned int *CompartmentById; // rax
  __int64 v5; // r9
  int *v6; // rdi
  unsigned int SortedAddressPairs; // ebx

  v1 = *(IN_ADDR **)(a1 + 16);
  v2 = *(unsigned int **)(a1 + 56);
  if ( v1[3501].S_un.S_addr > 0x1F4 )
  {
    return 3221225485LL;
  }
  if ( !(_BYTE)Ipv6Global )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(a1 + 32) || !v2 )
  {
    return 3221225485LL;
  }
  CompartmentById = (unsigned int *)IppFindCompartmentById((__int64)&Ipv6Global, v1->S_un.S_addr);
  v6 = (int *)CompartmentById;
  if ( !CompartmentById )
  {
    return 3221226021LL;
  }
  if ( !v1->S_un.S_addr || (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u, v5) )
  {
    memset(v2, 0, 0x4658uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           v6,
                           v1[3502].S_un.S_addr,
                           (__int64)v2,
                           v2 + 3500,
                           v1 + 1,
                           v1[3501].S_un.S_addr,
                           v2 + 3501,
                           v2 + 4501);
  }
  else
  {
    SortedAddressPairs = -1073741275;
  }
  IppDereferenceCompartment(v6);
  return SortedAddressPairs;
}
