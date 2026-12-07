/*
 * XREFs of IPSecDoLifeTimeRelatedPacketProcessing
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecDoCommonPerPacketInitOutboundProcessing
 * Callees:
 *     IPSecCheckHardLifetimeSa
 *     IPSecCheckLifetime
 *     IPSecHandlePossibleUdpIdle
 *     IPSecSaHardLifetimeLimitHit
 *     IPSecSaSoftLifetimeLimitHit
 *     WPP_SF_q
 */

__int64 __fastcall IPSecDoLifeTimeRelatedPacketProcessing(__int64 a1, const GUID *a2, __int64 a3)
{
  unsigned int v6; // edi
  int v7; // eax

  if ( !(unsigned int)IPSecCheckLifetime(a1 + 408, (unsigned __int64 *)(a1 + 128)) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids, a1);
    }
    IPSecSaSoftLifetimeLimitHit(a1, a2);
  }
  v6 = IPSecCheckHardLifetimeSa(a1);
  if ( !v6 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids, a1);
    }
    IPSecSaHardLifetimeLimitHit(a1);
  }
  v7 = *(_DWORD *)(a1 + 504);
  if ( (v7 & 2) == 0 && (v7 & 0x100) == 0 )
  {
    IPSecHandlePossibleUdpIdle(a1, a2, a3);
  }
  return v6;
}
