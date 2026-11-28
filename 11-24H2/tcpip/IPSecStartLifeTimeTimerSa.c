/*
 * XREFs of IPSecStartLifeTimeTimerSa @ 0x1402666F4
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x140189F2C (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WPP_SF_qD @ 0x140135050 (WPP_SF_qD.c)
 *     IPSecStartTimerSa @ 0x14026685C (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1402791D0 (IPSecStopTimerSa.c)
 */

__int64 __fastcall IPSecStartLifeTimeTimerSa(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 started; // rax
  int v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a1;
  v2 = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 || (unsigned __int8)IPSecStopTimerSa(0x1000000LL, 8LL, &v9, a1 + 520) )
  {
    if ( !*(_QWORD *)(a1 + 152) )
      goto LABEL_11;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      v8 = a2;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids,
        a1,
        v8);
    }
    started = IPSecStartTimerSa(0x800000LL, 7LL, IPSecSaHardLifetimeTimerFired, a2, a1, a1 + 520);
  }
  else
  {
    started = WfpReportSysErrorAsNtStatus(v5, (int)"IPSecStartLifeTimeTimerSa", -1073741823);
  }
  v2 = started;
LABEL_11:
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecStartLifeTimeTimerSa", 3691LL);
  return v2;
}
