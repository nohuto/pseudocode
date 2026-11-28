/*
 * XREFs of Ipv6pGenerateLinkLayerSuffixAddress @ 0x140121744
 * Callers:
 *     Ipv6pCreatePublicAddress @ 0x140121510 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x140121620 (Ipv6pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     IppRandomIdentifiersSupported @ 0x140141BE8 (IppRandomIdentifiersSupported.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall Ipv6pGenerateLinkLayerSuffixAddress(
        __int64 a1,
        const void *a2,
        unsigned __int8 a3,
        int a4,
        _OWORD *a5)
{
  unsigned __int64 v6; // rsi
  __int64 v9; // rbp
  __int64 v10; // rdx
  int v11; // ebp
  _BYTE *v12; // rbp
  unsigned __int8 v13; // bl
  __int64 v15; // [rsp+20h] [rbp-A8h]
  _OWORD v16[3]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE Src[32]; // [rsp+70h] [rbp-58h] BYREF

  v6 = a3;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  memset(v16, 0, 44);
  *a5 = 0LL;
  if ( *(_DWORD *)(v9 + 19764) != 2 || !(unsigned __int8)IppRandomIdentifiersSupported(v9, a1) )
  {
    v12 = (_BYTE *)(a1 + 520);
    goto LABEL_5;
  }
  memmove(
    v16,
    (const void *)(*(_QWORD *)(v10 + 48) + 64LL),
    (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 3LL) >> 3);
  memmove((char *)v16 + 8, a2, (unsigned __int64)(unsigned int)v6 >> 3);
  DWORD2(v16[1]) = a4;
  *(_OWORD *)((char *)&v16[1] + 12) = *(_OWORD *)(v9 + 19772);
  v11 = BCryptHash(IppSha256ProviderHandle, 0LL, 0LL, v16, 44, Src, 32);
  if ( v11 >= 0 )
  {
    v12 = Src;
LABEL_5:
    v13 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 3LL);
    memmove(a5, a2, v6 >> 3);
    memmove((char *)a5 - ((unsigned __int64)v13 >> 3) + 16, v12, (unsigned __int64)v13 >> 3);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v15) = v11;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_5579039579733298c40bb709f3185804_Traceguids,
      *(_DWORD *)(a1 + 8),
      v15);
  }
  return (unsigned int)v11;
}
