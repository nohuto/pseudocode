/*
 * XREFs of USBPort_GetTimeStampInMicroSeconds @ 0x180027BF4
 * Callers:
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_IsrDpc @ 0x180012B30 (USBPORT_IsrDpc.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800163C0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x18001C0D0 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x18001C840 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x18001E030 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1800230A0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1800234D0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x180023A30 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_HcReset @ 0x18002AB0C (USBPORT_HcReset.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x18002C710 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_AsyncTimerDpc @ 0x18003E410 (USBPORT_AsyncTimerDpc.c)
 * Callees:
 *     <none>
 */

LARGE_INTEGER USBPort_GetTimeStampInMicroSeconds()
{
  LARGE_INTEGER result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  result = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart )
    return (LARGE_INTEGER)((1000000LL * result.LowPart
                          + ((1000000 * HIDWORD(result.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
                         / PerformanceFrequency.QuadPart
                         + ((1000000 * HIDWORD(result.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32));
  return result;
}
