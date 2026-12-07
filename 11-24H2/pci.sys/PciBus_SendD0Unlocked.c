/*
 * XREFs of PciBus_SendD0Unlocked
 * Callers:
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Dd
 */

int __fastcall PciBus_SendD0Unlocked(__int64 a1)
{
  int result; // eax
  int Context; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 888),
      4u,
      5u,
      0x19u,
      (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
      *(_DWORD *)(a1 + 292));
  }
  result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 264), 2u, (POWER_STATE)1, PciBus_PowerCompletion, (PVOID)a1, 0LL);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    return WPP_RECORDER_SF_Dd(*(PVOID *)(a1 + 888), 2u, 5u, 0x1Au, Context);
  }
  return result;
}
