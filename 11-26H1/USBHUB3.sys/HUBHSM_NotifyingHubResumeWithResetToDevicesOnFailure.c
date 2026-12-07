/*
 * XREFs of HUBHSM_NotifyingHubResumeWithResetToDevicesOnFailure
 * Callers:
 *     <none>
 * Callees:
 *     HUBMUX_QueuePowerUpEventToDSMs
 *     McTemplateK0p_EtwWriteTransfer
 */

__int64 __fastcall HUBHSM_NotifyingHubResumeWithResetToDevicesOnFailure(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 4) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBHUB3_ETW_EVENT_HUB_WAS_RESET_ON_RESUME, 0LL, *(_QWORD *)(v1 + 248));
  }
  HUBMUX_QueuePowerUpEventToDSMs(v1, 4014);
  return 1000LL;
}
