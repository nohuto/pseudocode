/*
 * XREFs of WPP_RECORDER_SF__guid_d
 * Callers:
 *     HUBACPI_ExecuteDSM
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF__guid_d(PVOID AutoLogContext)
{
  _DWORD v3[6]; // [rsp+50h] [rbp-18h] BYREF

  v3[0] = -1073741670;
  if ( (WPP_GLOBAL_Control->Flags[0] & 4) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
      10LL,
      &GUID_DSM_SDM845_HS_RH_PORT_RESET_WORKAROUND,
      16LL,
      v3,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           2u,
           3u,
           &WPP_87abda6c49cb3f06b0a228f67f220255_Traceguids,
           0xAu,
           &GUID_DSM_SDM845_HS_RH_PORT_RESET_WORKAROUND,
           16LL,
           v3,
           4LL,
           0LL);
}
