/*
 * XREFs of PciBus_SendD0Unlocked @ 0x140002750
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x140002FC4 (WPP_RECORDER_SF_Dd.c)
 *     WPP_RECORDER_SF_d @ 0x140003C34 (WPP_RECORDER_SF_d.c)
 */

NTSTATUS __fastcall PciBus_SendD0Unlocked(PVOID Context)
{
  NTSTATUS result; // eax
  int v3; // edx
  int Contexta; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_d(
      *((_QWORD *)Context + 111),
      4,
      5,
      25,
      (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
      *((_DWORD *)Context + 73));
  result = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 33),
             2u,
             (POWER_STATE)1,
             PciBus_PowerCompletion,
             Context,
             0LL);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    LOBYTE(v3) = 2;
    return WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 111), v3, 5, 26, Contexta, *((_DWORD *)Context + 73), result);
  }
  return result;
}
