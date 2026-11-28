/*
 * XREFs of Ipv4pAddLinkLayerSuffixAddresses @ 0x140124460
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1400979CC (IppFindOrCreateLocalAddress.c)
 *     WPP_SF_D_IPV4_ @ 0x1401932DC (WPP_SF_D_IPV4_.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall Ipv4pAddLinkLayerSuffixAddresses(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rsi
  unsigned int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // esi
  int v10; // r8d
  __int64 *v11; // rcx
  int v13; // [rsp+90h] [rbp+8h] BYREF
  int v14; // [rsp+A0h] [rbp+18h] BYREF
  __int64 *v15; // [rsp+A8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v15 = 0LL;
  v14 = 0;
  v5 = (unsigned int)dword_14021F704;
  if ( *(_DWORD *)(v2 + 12) == 24 )
    return 0LL;
  v6 = *(unsigned __int8 *)(v2 + 3) >> 3;
  v7 = a1 + v6 + 520LL;
  if ( v6 > 4 )
    v6 = 4;
  memmove(&v14, (const void *)(v7 - v6), v6);
  if ( (unsigned int)v5 >= 0x21 )
    return 3221225485LL;
  v8 = *(_QWORD *)a1;
  v13 = Ipv4Mask[v5] & dword_14021F6F4 | v14 & ~Ipv4Mask[v5];
  v9 = IppFindOrCreateLocalAddress(*(_QWORD *)(v8 + 40), (IN_ADDR *)&v13, 1u, a1, 36, -1, -1, v5, 1, 0LL, 0, 0LL, &v15);
  if ( v9 >= 0 )
  {
    v11 = v15;
    *((_DWORD *)v15 + 42) = a2;
    *(_DWORD *)(a1 + 540) = v13;
    IppDereferenceLocalAddress((__int64)v11);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v10, *(_DWORD *)(a1 + 8), (__int64)&v13);
  }
  return (unsigned int)v9;
}
