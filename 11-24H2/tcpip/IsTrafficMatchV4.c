/*
 * XREFs of IsTrafficMatchV4 @ 0x1402770D4
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018AC04 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecNsConnHostInfoLookupComparisonCallback @ 0x140269360 (IPSecNsConnHostInfoLookupComparisonCallback.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x140276FE4 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x140277AB8 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecNsConnWireInfoLookupComparisonCallback @ 0x140277C60 (IPSecNsConnWireInfoLookupComparisonCallback.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x140277E98 (IPSecSALarvalLookupComparisonCallbackV4.c)
 * Callees:
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     WPP_SF_dddd @ 0x14018EB10 (WPP_SF_dddd.c)
 *     WPP_SF_lll @ 0x14018EB80 (WPP_SF_lll.c)
 */

__int64 __fastcall IsTrafficMatchV4(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6)
{
  __int64 v10; // rax
  __int64 v11; // rcx
  PDEVICE_OBJECT v13; // rcx
  unsigned __int16 v14; // dx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
  {
    WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( a6 && (*(_DWORD *)(a6 + 188) & 4) == 0 && *(_DWORD *)(a1 + 8) != *(_DWORD *)(a2 + 8) )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
    {
      return 0LL;
    }
    v14 = 11;
LABEL_39:
    WPP_SF_(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_32b6d53443bd3f89d005668999825889_Traceguids);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 4) != *(_DWORD *)(a2 + 4) )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
    {
      return 0LL;
    }
    v14 = 12;
    goto LABEL_39;
  }
  v10 = *(_QWORD *)(a1 + 40);
  if ( v10 )
  {
    v11 = *(_QWORD *)(a2 + 40);
    if ( v11 )
    {
      if ( v10 != v11 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          return 0LL;
        }
        v14 = 13;
        goto LABEL_39;
      }
    }
  }
  if ( a4
    || *(_DWORD *)(a1 + 12) == *(_DWORD *)(a2 + 12)
    || !*(_WORD *)(a2 + 14)
    && !*(_WORD *)(a2 + 12)
    && (a3 && *(_WORD *)(a1 + 14) == 4500 || a5)
    && *(_WORD *)(a1 + 12) == 4500 )
  {
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      WPP_SF_dddd(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  return 0LL;
}
