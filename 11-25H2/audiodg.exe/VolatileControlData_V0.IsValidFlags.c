/*
 * XREFs of ?IsValidFlags@VolatileControlData_V0@@QEAA_NI@Z
 * Callers:
 *     ?GetInputDataPointer@?$CCrossProcessClientInputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 *     ?IsValidControlData@ControlData_V1@@QEAAJXZ
 *     ?ReleaseInputDataPointer@?$CCrossProcessClientInputEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAXI_K@Z
 *     ?Reset@?$CCrossProcessControl@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJXZ
 *     ?Start@?$CCrossProcessControl@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJXZ
 *     ?Stop@?$CCrossProcessControl@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJXZ
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     McTemplateU0p_EventWriteTransfer
 */

char __fastcall VolatileControlData_V0::IsValidFlags(VolatileControlData_V0 *this, __int64 a2)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  if ( (a2 & 0xFFFFFFF8) == 0 )
  {
    return 1;
  }
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0p_EventWriteTransfer((__int64)this, a2, (__int64)this);
  }
  _InterlockedAnd(&v4, 0xFFFFFFFE);
  v2 = 0;
  AudCPTraceLoggingErrorHelper("VolatileControlData_V0::IsValidFlags", 1742LL, 2147500037LL);
  return v2;
}
