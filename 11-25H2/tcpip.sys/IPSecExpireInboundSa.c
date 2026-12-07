/*
 * XREFs of IPSecExpireInboundSa
 * Callers:
 *     IPSecDriverInitiateExpireInboundSa
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 * Callees:
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecOffloadExpireSaIndication
 *     IPSecStartExpiryTimerInboundSa
 *     IPSecStopTimerSa
 *     IPSecTraceSa
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

__int64 __fastcall IPSecExpireInboundSa(__int64 a1)
{
  __int64 started; // rbx
  char v2; // di
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = a1;
  started = 0LL;
  v2 = 0;
  v3 = a1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 116) - 2) > 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
      v3 = v8;
    }
    IPSecTraceSa(v3, v3);
    started = WfpReportSysErrorAsNtStatus(v4, "IPSecExpireInboundSa", -1073741823);
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 116) = 4;
  v5 = v8;
  v6 = *(_QWORD *)(v8 + 8);
  v9 = v6;
  if ( !*(_QWORD *)(v8 + 152) )
  {
    goto LABEL_10;
  }
  if ( IPSecStopTimerSa(0x800000, 7u, &v8, v8 + 520) )
  {
    v5 = v8;
LABEL_10:
    IPSecOffloadExpireSaIndication(v5, v3);
    started = IPSecStartExpiryTimerInboundSa(v8, 0x3Cu);
    if ( started )
    {
      v2 = 1;
      started = 0LL;
    }
  }
  *(_QWORD *)(v8 + 8) = 0LL;
  if ( v6 )
  {
    IPSecDeleteOutboundSa(&v9, v3);
  }
  if ( v2 )
  {
    IPSecDeleteInboundSa(&v8, v3);
  }
LABEL_16:
  if ( started )
  {
    WfpReportErrorIPSec(started, "IPSecExpireInboundSa", 1515LL);
  }
  return started;
}
