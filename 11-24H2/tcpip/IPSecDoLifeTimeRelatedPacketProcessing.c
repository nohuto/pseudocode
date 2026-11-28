/*
 * XREFs of IPSecDoLifeTimeRelatedPacketProcessing @ 0x140276098
 * Callers:
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x140275ED0 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1402665FC (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecCheckHardLifetimeSa @ 0x1402761B0 (IPSecCheckHardLifetimeSa.c)
 *     IPSecCheckLifetime @ 0x14027625C (IPSecCheckLifetime.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1402765FC (IPSecHandlePossibleUdpIdle.c)
 *     IPSecSaSoftLifetimeLimitHit @ 0x140278538 (IPSecSaSoftLifetimeLimitHit.c)
 */

__int64 __fastcall IPSecDoLifeTimeRelatedPacketProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  int v7; // eax

  if ( !(unsigned int)IPSecCheckLifetime(a1 + 408, a1 + 128) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x16u,
        (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
        a1);
    }
    IPSecSaSoftLifetimeLimitHit(a1, a2);
  }
  v6 = IPSecCheckHardLifetimeSa(a1);
  if ( !v6 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x17u,
        (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
        a1);
    }
    IPSecSaHardLifetimeLimitHit(a1);
  }
  v7 = *(_DWORD *)(a1 + 504);
  if ( (v7 & 2) == 0 && (v7 & 0x100) == 0 )
    IPSecHandlePossibleUdpIdle(a1, a2, a3);
  return v6;
}
