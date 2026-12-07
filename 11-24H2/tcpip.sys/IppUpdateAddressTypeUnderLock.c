/*
 * XREFs of IppUpdateAddressTypeUnderLock
 * Callers:
 *     IppHandleNeighborSolicitation
 *     IppSetAllNeighborParametersHelper
 *     IppUpdateAddressTypeAtDpc
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceUnderLock
 */

__int64 __fastcall IppUpdateAddressTypeUnderLock(_QWORD *a1, UCHAR *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  PVOID *AddressOnInterfaceUnderLock; // rax

  v3 = a3;
  if ( *(int **)(*a1 + 40LL) == &Ipv4Global && a3 == 1 )
  {
    AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, a2);
    if ( AddressOnInterfaceUnderLock )
    {
      v3 = *((_DWORD *)AddressOnInterfaceUnderLock + 6);
      IppDereferenceLocalAddress((__int64)AddressOnInterfaceUnderLock);
    }
  }
  return v3;
}
