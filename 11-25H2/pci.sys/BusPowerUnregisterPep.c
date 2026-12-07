/*
 * XREFs of BusPowerUnregisterPep
 * Callers:
 *     PciBus_Remove
 * Callees:
 *     WPP_RECORDER_SF_d
 */

void __fastcall BusPowerUnregisterPep(__int64 a1)
{
  POHANDLE v2; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 888),
      4u,
      5u,
      0xAu,
      (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
      *(_DWORD *)(a1 + 292));
  }
  v2 = *(POHANDLE *)(a1 + 864);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 864) = 0LL;
    PoFxUnregisterDevice(v2);
  }
}
