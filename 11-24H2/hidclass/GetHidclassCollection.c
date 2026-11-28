/*
 * XREFs of GetHidclassCollection @ 0x180002010
 * Callers:
 *     HidpSetMaxReportSize @ 0x180001444 (HidpSetMaxReportSize.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x180001560 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x1800015E0 (HidpPolledTimerDpc.c)
 *     HidpPolledReadComplete @ 0x1800016B0 (HidpPolledReadComplete.c)
 *     CompleteQueuedIrpsForPolled @ 0x180001820 (CompleteQueuedIrpsForPolled.c)
 *     HidpRestrictAccess @ 0x180001C18 (HidpRestrictAccess.c)
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 *     HidpPdoRegisterDeviceInterface @ 0x18003F420 (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoSetProperties @ 0x18003FAB4 (HidpPdoSetProperties.c)
 *     HidpPdoStartDevice @ 0x1800401A8 (HidpPdoStartDevice.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x180042BF4 (HidpPdoUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x180023364 (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, int a2)
{
  char *v2; // r8
  char *v3; // rbx
  unsigned int v5; // r9d
  unsigned int i; // eax
  char *v7; // rcx

  v2 = *(char **)(a1 + 152);
  v3 = 0LL;
  if ( v2 && v2 != MmBadPointer )
  {
    v5 = *(_DWORD *)(a1 + 168);
    for ( i = 0; i < v5; ++i )
    {
      v7 = &v2[424 * i];
      if ( *(_DWORD *)v7 == a2 )
      {
        v3 = &v2[424 * i];
        if ( !v7 )
          break;
        return v3;
      }
    }
  }
  TraceLoggingGetClassCollectionFailed(a1);
  return v3;
}
