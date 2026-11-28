/*
 * XREFs of Ipv6pLeaveGroupAtMultipleScopes @ 0x14012AE80
 * Callers:
 *     Ipv6pUnAddressInterface @ 0x140131A30 (Ipv6pUnAddressInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x14013B9C8 (Ipv6pJoinGroupAtMultipleScopes.c)
 * Callees:
 *     IppFindAndDereferenceMulticastGroup @ 0x140099420 (IppFindAndDereferenceMulticastGroup.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

PRTL_AVL_TABLE __fastcall Ipv6pLeaveGroupAtMultipleScopes(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  PRTL_AVL_TABLE result; // rax
  IN6_ADDR i; // [rsp+20h] [rbp-28h] BYREF

  v3 = 1;
  for ( i = in6addr_allnodesonlink; v3 <= a3; ++v3 )
  {
    if ( v3 > 14 )
      break;
    i.u.Byte[1] = v3 | i.u.Byte[1] & 0xF0;
    result = IppFindAndDereferenceMulticastGroup(a1, (char *)&i);
  }
  return result;
}
