/*
 * XREFs of HUBMISC_LogDeviceReEnumeration
 * Callers:
 *     HUBDSM_InitializingEnumRetryCountInReEnumDuringResetInUnConfigured
 * Callees:
 *     HUBMISC_VerifierDbgBreak
 *     McTemplateK0p_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 */

char __fastcall HUBMISC_LogDeviceReEnumeration(__int64 a1)
{
  int v2; // eax
  char v4[4]; // [rsp+28h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v4 = *(_DWORD *)(a1 + 1364);
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
      2u,
      5u,
      0xFu,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      *(_DWORD *)v4);
  }
  v2 = *(_DWORD *)(a1 + 2444);
  if ( (v2 & 0x40) != 0 )
  {
    LOBYTE(v2) = HUBMISC_VerifierDbgBreak("DeviceHwVerifierBusRenumeration", a1 + 512);
  }
  if ( (byte_14006FD12 & 0x40) != 0 )
  {
    LOBYTE(v2) = McTemplateK0p_EtwWriteTransfer(
                   a1,
                   &USBHUB3_ETW_EVENT_BUS_RENUMERATION,
                   (const GUID *)(a1 + 1524),
                   *(_QWORD *)(a1 + 24));
  }
  return v2;
}
