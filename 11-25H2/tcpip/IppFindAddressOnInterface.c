/*
 * XREFs of IppFindAddressOnInterface @ 0x140051898
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     Ipv6pReassemblyTimeout @ 0x1400D92D0 (Ipv6pReassemblyTimeout.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IppFindInterfaceByAddress @ 0x14012AFE4 (IppFindInterfaceByAddress.c)
 *     Ipv4pReassemblyTimeout @ 0x14012C730 (Ipv4pReassemblyTimeout.c)
 *     Ipv4pProcessTimestampOption @ 0x14019120C (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x140192C40 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192DA0 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x140197480 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401975C0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1400518D0 (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindAddressOnInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceEx(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
