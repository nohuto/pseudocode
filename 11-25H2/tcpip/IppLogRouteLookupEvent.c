/*
 * XREFs of IppLogRouteLookupEvent @ 0x14007A4F0
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     IppFindNextHopAtDpcHelper @ 0x1400521E0 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A790 (IppFindNextHopAtDpcForForwarding.c)
 *     IpIpsProviderFindNextHop @ 0x140181AC0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     IppAddressFromNextHop @ 0x140011590 (IppAddressFromNextHop.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer @ 0x14007ABE0 (McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppLogRouteLookupEvent(
        __int64 a1,
        int a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        char a8,
        char a9,
        char a10)
{
  __int16 v14; // r14
  int v15; // edi
  __int128 *v16; // r8
  __int128 *Hop; // rax
  __int64 result; // rax
  UCHAR v19; // al
  int v20; // edx
  int v21; // ecx
  char v22; // r9
  __int128 v23; // [rsp+70h] [rbp-1C8h] BYREF
  _BYTE v24[128]; // [rsp+80h] [rbp-1B8h] BYREF
  _BYTE v25[128]; // [rsp+100h] [rbp-138h] BYREF
  _BYTE v26[128]; // [rsp+180h] [rbp-B8h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(v26, 0, sizeof(v26));
  memset(v24, 0, sizeof(v24));
  v14 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v14 = 23;
  LOBYTE(v15) = 0;
  v23 = 0LL;
  INETADDR_SETSOCKADDR(v14, (__int64)v26, a3, scopeid_unspecified.Value, 0);
  v16 = &v23;
  if ( a4 )
    v16 = a4;
  INETADDR_SETSOCKADDR(v14, (__int64)v25, v16, scopeid_unspecified.Value, 0);
  if ( a7 )
    Hop = (__int128 *)IppAddressFromNextHop(a7);
  else
    Hop = &v23;
  result = INETADDR_SETSOCKADDR(v14, (__int64)v24, Hop, scopeid_unspecified.Value, 0);
  if ( (byte_1402338A5 & 0x20) != 0 )
  {
    if ( a5 )
      v15 = *(_DWORD *)(a5 + 8);
    v19 = SOCKADDR_SIZE(v14);
    return McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
             v21,
             v20,
             v19,
             a2,
             v19,
             (__int64)v26,
             (__int64)v25,
             v15,
             a6,
             v20,
             a9,
             v22,
             (__int64)v24,
             a10);
  }
  return result;
}
