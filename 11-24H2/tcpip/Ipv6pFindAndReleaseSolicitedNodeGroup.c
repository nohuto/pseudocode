/*
 * XREFs of Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x140122810
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x140048BA4 (IppModifyMulticastGroupUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1400D55E0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pFindAndReleaseSolicitedNodeGroup(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  UCHAR v3; // al
  PVOID *MulticastAddressOnInterfaceUnderLock; // rbx
  IN6_ADDR v5; // [rsp+40h] [rbp-28h] BYREF

  result = a1[6];
  if ( (*(_DWORD *)(result + 28) & 0x10) != 0 )
  {
    v3 = *(_BYTE *)(a2 + 13);
    v5 = in6addr_solicitednodemulticastprefix;
    v5.u.Byte[13] = v3;
    v5.u.Word[7] = *(_WORD *)(a2 + 14);
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, (char *)&v5);
    result = 0LL;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppModifyMulticastGroupUnderLock((__int64)MulticastAddressOnInterfaceUnderLock, 1, 0, 0LL, 0, 0, 0LL, 0LL);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
      return IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
    }
  }
  return result;
}
