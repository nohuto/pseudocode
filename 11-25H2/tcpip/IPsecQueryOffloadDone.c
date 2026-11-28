/*
 * XREFs of IPsecQueryOffloadDone @ 0x14026FF58
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x140108F60 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x14027E5F0 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPsecQueryOffloadDone(unsigned int a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx

  WfpTraceEnterFunction((__int64)"IPsecQueryOffloadDone");
  v6 = IPSecCheckMethodBufferedOutputParam(a1, 4LL);
  v7 = v6;
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecQueryOffloadDone", 611LL);
  }
  else
  {
    *a2 = gIPsecOffloadStats;
    *a3 = 4;
  }
  return v7;
}
