/*
 * XREFs of Ipv6pFindOrCreateSolicitedNodeGroup
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppModifyMulticastGroupUnderLock
 */

__int64 __fastcall Ipv6pFindOrCreateSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  UCHAR v4; // al
  volatile signed __int32 *v6; // [rsp+40h] [rbp-28h] BYREF
  IN6_ADDR Buf2; // [rsp+48h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  v6 = 0LL;
  if ( (*(_DWORD *)(v2 + 28) & 0x10) != 0 )
  {
    v4 = *(_BYTE *)(a2 + 13);
    Buf2 = in6addr_solicitednodemulticastprefix;
    Buf2.u.Byte[13] = v4;
    Buf2.u.Word[7] = *(_WORD *)(a2 + 14);
    v3 = IppFindOrCreateLocalMulticastAddressUnderLock((IN_ADDR *)&Buf2, (volatile signed __int64 *)a1, 0LL, &v6);
    if ( v3 >= 0 )
    {
      return (unsigned int)IppModifyMulticastGroupUnderLock((__int64)v6, 0, 0, 0LL, 1, 0, 0LL, 0LL);
    }
  }
  return (unsigned int)v3;
}
