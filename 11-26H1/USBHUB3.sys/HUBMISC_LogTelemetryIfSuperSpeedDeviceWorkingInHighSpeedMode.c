/*
 * XREFs of HUBMISC_LogTelemetryIfSuperSpeedDeviceWorkingInHighSpeedMode
 * Callers:
 *     HUBDESC_ValidateBOSDescriptorSet
 * Callees:
 *     HUBMISC_VerifierDbgBreak
 *     McTemplateK0p_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 */

char __fastcall HUBMISC_LogTelemetryIfSuperSpeedDeviceWorkingInHighSpeedMode(__int64 a1)
{
  __int64 v2; // rcx
  _UNKNOWN **v3; // rax

  v2 = *(unsigned int *)(a1 + 1640);
  if ( (v2 & 0x800) != 0
    && (*(_DWORD *)(a1 + 1464) & 0x10000) != 0
    && (v2 & 2) == 0
    && (*(_DWORD *)(a1 + 1652) & 0x80000) == 0 )
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = WPP_RECORDER_SF_(
                     *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                     2u,
                     5u,
                     0x2Bu,
                     &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids);
    }
    if ( (*(_DWORD *)(a1 + 2444) & 0x800) != 0 )
    {
      LOBYTE(v3) = HUBMISC_VerifierDbgBreak("DeviceHwVerifierSuperSpeedDeviceWorkingAtLowerSpeed", a1 + 512);
    }
    if ( (byte_14006FD12 & 0x20) != 0 )
    {
      LOBYTE(v3) = McTemplateK0p_EtwWriteTransfer(
                     v2,
                     &USBHUB3_ETW_EVENT_SSDEVICE_CONNECTED_AT_LS,
                     (const GUID *)(a1 + 1524),
                     *(_QWORD *)(a1 + 24));
    }
  }
  return (char)v3;
}
