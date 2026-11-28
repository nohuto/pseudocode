/*
 * XREFs of IsTrafficMatchV6 @ 0x14027807C
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14018A9F4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x140277E08 (IPSecSATrafficLookupComparisonCallbackV6.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x140277FE8 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1402792AC (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 * Callees:
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IsAddressEqualV6 @ 0x140278174 (IsAddressEqualV6.c)
 */

__int64 __fastcall IsTrafficMatchV6(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx

  if ( a3 && (*(_DWORD *)(a3 + 188) & 4) == 0 && !(unsigned int)IsAddressEqualV6(a1 + 20, a2 + 20) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v9 = 10;
    goto LABEL_22;
  }
  if ( !(unsigned int)IsAddressEqualV6(a1 + 4, a2 + 4) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return 0LL;
    }
    v9 = 11;
    goto LABEL_22;
  }
  v5 = *(_QWORD *)(a1 + 40);
  if ( !v5 )
    return 1LL;
  v6 = *(_QWORD *)(a2 + 40);
  if ( !v6 || v5 == v6 )
    return 1LL;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v9 = 12;
LABEL_22:
    WPP_SF_(*((_QWORD *)v8 + 3), v9, (__int64)&WPP_57140dc40f4034a4dda1d80101fbaa2f_Traceguids);
  }
  return 0LL;
}
