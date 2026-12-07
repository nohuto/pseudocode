/*
 * XREFs of PciBus_RundownPmeWorkItems
 * Callers:
 *     PciBus_Remove
 * Callees:
 *     WPP_RECORDER_SF_Dq
 *     WPP_RECORDER_SF_Dqi
 */

void __fastcall PciBus_RundownPmeWorkItems(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int RemlockSize; // [rsp+20h] [rbp-28h]
  int RemlockSizea; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_Dqi(*(PVOID *)(a1 + 880), a2, a3, 0x15u, RemlockSize);
  }
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 1384), 0LL, File, 1u, 0x20u) >= 0 )
  {
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a1 + 1384), 0LL, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_Dqi(*(PVOID *)(a1 + 880), v4, v5, 0x17u, RemlockSizea);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_Dq(
      *(PVOID *)(a1 + 880),
      3u,
      2u,
      0x16u,
      (LPGUID)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
      *(_DWORD *)(a1 + 292),
      a1);
  }
}
