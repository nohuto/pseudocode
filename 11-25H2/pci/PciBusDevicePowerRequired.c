/*
 * XREFs of PciBusDevicePowerRequired @ 0x140003170
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM @ 0x1400031E4 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_Di @ 0x14000348C (WPP_RECORDER_SF_Di.c)
 */

__int64 __fastcall PciBusDevicePowerRequired(__int64 a1, int a2, int a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_Di(*(_QWORD *)(a1 + 888), a2, a3, 14);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFEFFFuLL);
  return PciBus_PowerStateM(a1, 0LL);
}
