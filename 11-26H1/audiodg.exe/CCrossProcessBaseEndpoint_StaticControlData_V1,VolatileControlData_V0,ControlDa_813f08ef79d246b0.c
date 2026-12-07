/*
 * XREFs of ?IsValidOffset@?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@IEAA_N_J@Z
 * Callers:
 *     ?GetCurrentPadding@?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     McTemplateU0p_EventWriteTransfer
 */

char __fastcall CCrossProcessBaseEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::IsValidOffset(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx

  if ( a2 >= 0 )
  {
    return 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0p_EventWriteTransfer(a1, a2, a1);
  }
  AudCPTraceLoggingErrorHelper(
    "CCrossProcessBaseEndpointRT<struct VolatileControlData_V0>::IsValidOffset",
    0x5Au,
    2147500037LL);
  _InterlockedAnd((volatile signed __int32 *)(v2 + 164), 0xFFFFFFFE);
  return 0;
}
