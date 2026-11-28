/*
 * XREFs of IppFindAddressOnInterface @ 0x140051808
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     Ipv6pReassemblyTimeout @ 0x1400DC3B0 (Ipv6pReassemblyTimeout.c)
 *     IppRedirectPath @ 0x1401255BC (IppRedirectPath.c)
 *     IppFindInterfaceByAddress @ 0x14012AD44 (IppFindInterfaceByAddress.c)
 *     Ipv4pReassemblyTimeout @ 0x14012C490 (Ipv4pReassemblyTimeout.c)
 *     Ipv4pProcessTimestampOption @ 0x14019141C (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x140192E50 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x140192FB0 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x140197690 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401977D0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x140051840 (IppFindAddressOnInterfaceEx.c)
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
