/*
 * XREFs of HUBMISC_LogResetTimeout
 * Callers:
 *     HUBDSM_LoggingResetTimeoutInResettingFor30
 * Callees:
 *     HUBMISC_VerifierDbgBreak
 *     McTemplateK0p_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 */

char __fastcall HUBMISC_LogResetTimeout(__int64 a1)
{
  _UNKNOWN **v2; // rax
  _BYTE *v3; // rdx

  if ( (byte_14006FD11 & 1) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      a1,
      &USBHUB3_ETW_EVENT_DEVICE_ENUMERATION_RESET_TIMEOUT,
      (const GUID *)(a1 + 1524),
      *(_QWORD *)(a1 + 24));
  }
  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = WPP_RECORDER_SF_(
                   *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
                   2u,
                   5u,
                   0x77u,
                   &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids);
  }
  v3 = *(_BYTE **)(a1 + 8);
  *(_DWORD *)(a1 + 2440) = 1073807362;
  if ( (v3[184] & 1) != 0 )
  {
    v2 = *(_UNKNOWN ***)v3;
    if ( (*(_DWORD *)(*(_QWORD *)v3 + 2608LL) & 0x40) != 0 )
    {
      LOBYTE(v2) = HUBMISC_VerifierDbgBreak("HubHwVerifierPortResetTimeout", (__int64)(v3 + 272));
    }
  }
  return (char)v2;
}
