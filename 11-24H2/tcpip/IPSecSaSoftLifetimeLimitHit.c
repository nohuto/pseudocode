/*
 * XREFs of IPSecSaSoftLifetimeLimitHit @ 0x140278538
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x140276098 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecRekeySa @ 0x1402785A0 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecSaSoftLifetimeLimitHit(__int64 a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids);
  }
  return IPSecRekeySa(a1, a2);
}
