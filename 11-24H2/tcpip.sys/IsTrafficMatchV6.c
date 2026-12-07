/*
 * XREFs of IsTrafficMatchV6
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 *     IPSecSALarvalLookupComparisonCallbackV6
 *     IPSecSATrafficLookupComparisonCallbackV6
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6
 * Callees:
 *     IsAddressEqualV6
 *     WPP_SF_
 */

__int64 __fastcall IsTrafficMatchV6(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx

  if ( a3 && (*(_DWORD *)(a3 + 188) & 4) == 0 && !IsAddressEqualV6((char *)a1 + 20, (char *)a2 + 20) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0LL;
    }
    v9 = 10;
    goto LABEL_22;
  }
  if ( !IsAddressEqualV6((char *)a1 + 4, (char *)a2 + 4) )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0LL;
    }
    v9 = 11;
    goto LABEL_22;
  }
  v5 = a1[5];
  if ( !v5 )
  {
    return 1LL;
  }
  v6 = a2[5];
  if ( !v6 || v5 == v6 )
  {
    return 1LL;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    v9 = 12;
LABEL_22:
    WPP_SF_(v8->Logger, v9, (__int64)&WPP_57140dc40f4034a4dda1d80101fbaa2f_Traceguids);
  }
  return 0LL;
}
