/*
 * XREFs of PciBusDevicePowerNotRequired @ 0x1400030F0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM @ 0x1400031E4 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_Di @ 0x14000348C (WPP_RECORDER_SF_Di.c)
 */

__int64 __fastcall PciBusDevicePowerNotRequired(__int64 a1, int a2, int a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_Di(*(_QWORD *)(a1 + 888), a2, a3, 15);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x1000uLL);
  return PciBus_PowerStateM(a1, 1LL);
}
