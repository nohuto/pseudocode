/*
 * XREFs of IPsecCompareExplicitCred
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     WPP_SF_
 *     WPP_SF_qq
 */

__int64 __fastcall IPsecCompareExplicitCred(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  result = 1LL;
  if ( !a1 )
  {
    if ( !a2 )
    {
      return result;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids);
    }
    return 0LL;
  }
  if ( (((a4 | a3) & 0x100000) != 0 || a2) && a2 != a1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_5e6d5f1120fa37358128c29fc1729da2_Traceguids, a1, a2);
    }
    return 0LL;
  }
  return result;
}
