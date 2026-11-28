/*
 * XREFs of PciBus_RundownPmeWorkItems @ 0x140024B5C
 * Callers:
 *     PciBus_Remove @ 0x140024340 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_Dq @ 0x140003990 (WPP_RECORDER_SF_Dq.c)
 *     WPP_RECORDER_SF_Dqi @ 0x140024D74 (WPP_RECORDER_SF_Dqi.c)
 */

void __fastcall PciBus_RundownPmeWorkItems(__int64 a1, int a2, int a3)
{
  int v4; // edx
  int v5; // r8d

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_Dqi(*(_QWORD *)(a1 + 880), a2, a3, 21);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 1384), 0LL, File, 1u, 0x20u) >= 0 )
  {
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a1 + 1384), 0LL, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_Dqi(*(_QWORD *)(a1 + 880), v4, v5, 23);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_Dq(
      *(_QWORD *)(a1 + 880),
      3u,
      2u,
      0x16u,
      (__int64)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
      *(_DWORD *)(a1 + 292),
      a1);
  }
}
