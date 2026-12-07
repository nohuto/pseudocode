/*
 * XREFs of Ipv6pFindAndReleaseSolicitedNodeGroup
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppModifyMulticastGroupUnderLock
 */

void __fastcall Ipv6pFindAndReleaseSolicitedNodeGroup(_QWORD *a1, __int64 a2)
{
  UCHAR v2; // al
  PVOID *MulticastAddressOnInterfaceUnderLock; // rbx
  IN6_ADDR v4; // [rsp+40h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a1[6] + 28LL) & 0x10) != 0 )
  {
    v2 = *(_BYTE *)(a2 + 13);
    v4 = in6addr_solicitednodemulticastprefix;
    v4.u.Byte[13] = v2;
    v4.u.Word[7] = *(_WORD *)(a2 + 14);
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, (char *)&v4);
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppModifyMulticastGroupUnderLock((__int64)MulticastAddressOnInterfaceUnderLock, 1, 0, 0LL, 0, 0, 0LL, 0LL);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
    }
  }
}
