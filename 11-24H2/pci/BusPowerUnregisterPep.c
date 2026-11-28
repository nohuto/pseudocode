/*
 * XREFs of BusPowerUnregisterPep @ 0x140050920
 * Callers:
 *     PciBus_Remove @ 0x140024340 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 */

char __fastcall BusPowerUnregisterPep(__int64 a1)
{
  _UNKNOWN **v2; // rax

  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = PciSkipWppTracing;
    if ( !PciSkipWppTracing )
      LOBYTE(v2) = WPP_RECORDER_SF_d(
                     *(_QWORD *)(a1 + 888),
                     4,
                     5,
                     10,
                     (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
                     *(_DWORD *)(a1 + 292));
  }
  if ( *(_QWORD *)(a1 + 864) )
  {
    *(_QWORD *)(a1 + 864) = 0LL;
    LOBYTE(v2) = PoFxUnregisterDevice();
  }
  return (char)v2;
}
