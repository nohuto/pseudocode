/*
 * XREFs of IPSecExpireInboundSa @ 0x140264B68
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x14018E9A4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x140265F78 (IPSecDriverInitiateExpireInboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     IPSecDeleteOutboundSa @ 0x140265D3C (IPSecDeleteOutboundSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x140266694 (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x140269644 (IPSecOffloadExpireSaIndication.c)
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 *     IPSecStopTimerSa @ 0x1402791D0 (IPSecStopTimerSa.c)
 *     IPSecTraceSa @ 0x140279288 (IPSecTraceSa.c)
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
      v3 = v8;
    }
    IPSecTraceSa(v3);
    started = WfpReportSysErrorAsNtStatus(v4, (int)"IPSecExpireInboundSa", -1073741823);
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 116) = 4;
  v5 = v8;
  v6 = *(_QWORD *)(v8 + 8);
  v9 = v6;
  if ( !*(_QWORD *)(v8 + 152) )
    goto LABEL_10;
  if ( (unsigned __int8)IPSecStopTimerSa(0x800000LL, 7LL, &v8, v8 + 520) )
  {
    v5 = v8;
LABEL_10:
    IPSecOffloadExpireSaIndication(v5, v3);
    started = IPSecStartExpiryTimerInboundSa(v8, 60LL);
    if ( started )
    {
      v2 = 1;
      started = 0LL;
    }
  }
  *(_QWORD *)(v8 + 8) = 0LL;
  if ( v6 )
    IPSecDeleteOutboundSa(&v9);
  if ( v2 )
    IPSecDeleteInboundSa(&v8);
LABEL_16:
  if ( started )
    WfpReportErrorIPSec(started, "IPSecExpireInboundSa", 1515LL);
  return started;
}
