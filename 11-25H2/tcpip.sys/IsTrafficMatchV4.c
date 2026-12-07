/*
 * XREFs of IsTrafficMatchV4
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 *     IPSecNsConnHostInfoLookupComparisonCallback
 *     IPSecNsConnWireInfoLookupComparisonCallback
 *     IPSecSALarvalLookupComparisonCallbackV4
 *     IPSecSATrafficLookupComparisonCallbackV4
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4
 * Callees:
 *     WPP_SF_
 *     WPP_SF_dddd
 *     WPP_SF_lll
 */

__int64 __fastcall IsTrafficMatchV4(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  int v7; // ebp
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+28h] [rbp-30h]

  v7 = a3;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
  {
    LODWORD(v17) = a5;
    LODWORD(v16) = a4;
    WPP_SF_lll(WPP_GLOBAL_Control->Logger, a2, a3, (unsigned int)a3, v16, v17);
  }
  if ( a6 && (*(_DWORD *)(a6 + 188) & 4) == 0 && *(_DWORD *)(a1 + 8) != *(_DWORD *)(a2 + 8) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
    {
      return 0LL;
    }
    v15 = 11;
LABEL_39:
    WPP_SF_(v14->Logger, v15, (__int64)&WPP_32b6d53443bd3f89d005668999825889_Traceguids);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 4) != *(_DWORD *)(a2 + 4) )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
    {
      return 0LL;
    }
    v15 = 12;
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
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          return 0LL;
        }
        v15 = 13;
        goto LABEL_39;
      }
    }
  }
  if ( a4 )
  {
    return 1LL;
  }
  v12 = *(unsigned __int16 *)(a2 + 12);
  if ( *(_DWORD *)(a1 + 12) == *(_DWORD *)(a2 + 12) )
  {
    return 1LL;
  }
  if ( !*(_WORD *)(a2 + 14) && !(_WORD)v12 && (v7 && *(_WORD *)(a1 + 14) == 4500 || a5) && *(_WORD *)(a1 + 12) == 4500 )
  {
    return 1LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
    {
      WPP_SF_dddd(WPP_GLOBAL_Control->Logger, v12, *(unsigned __int16 *)(a1 + 14));
    }
  }
  return 0LL;
}
