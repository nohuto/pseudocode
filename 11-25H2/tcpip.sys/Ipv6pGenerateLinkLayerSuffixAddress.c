/*
 * XREFs of Ipv6pGenerateLinkLayerSuffixAddress
 * Callers:
 *     Ipv6pAddLinkLayerSuffixAddresses
 *     Ipv6pCreatePublicAddress
 * Callees:
 *     __security_check_cookie
 *     IppRandomIdentifiersSupported
 *     memmove
 *     WPP_SF_Dd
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
  __int64 v16; // [rsp+20h] [rbp-A8h]
  __int64 v17; // [rsp+30h] [rbp-98h]
  _OWORD v18[3]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE Src[32]; // [rsp+70h] [rbp-58h] BYREF

  v6 = a3;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  memset(v18, 0, 44);
  *a5 = 0LL;
  if ( *(_DWORD *)(v9 + 19764) != 2 || !IppRandomIdentifiersSupported(v9, a1) )
  {
    v12 = (_BYTE *)(a1 + 520);
    goto LABEL_5;
  }
  memmove(
    v18,
    (const void *)(*(_QWORD *)(v10 + 48) + 64LL),
    (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(v10 + 48) + 3LL) >> 3);
  memmove((char *)v18 + 8, a2, (unsigned __int64)(unsigned int)v6 >> 3);
  DWORD2(v18[1]) = a4;
  LODWORD(v17) = 32;
  *(_OWORD *)((char *)&v18[1] + 12) = *(_OWORD *)(v9 + 19772);
  LODWORD(v15) = 44;
  v11 = BCryptHash((__int64)IppSha256ProviderHandle, 0LL, 0LL, (__int64)v18, v15, (__int64)Src, v17);
  if ( v11 >= 0 )
  {
    v12 = Src;
LABEL_5:
    v13 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 3LL);
    memmove(a5, a2, v6 >> 3);
    memmove((char *)a5 - ((unsigned __int64)v13 >> 3) + 16, v12, (unsigned __int64)v13 >> 3);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    LODWORD(v16) = v11;
    WPP_SF_Dd(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_5579039579733298c40bb709f3185804_Traceguids,
      *(_DWORD *)(a1 + 8),
      v16);
  }
  return (unsigned int)v11;
}
