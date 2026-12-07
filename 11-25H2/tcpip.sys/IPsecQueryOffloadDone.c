/*
 * XREFs of IPsecQueryOffloadDone
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedOutputParam
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 */

__int64 __fastcall IPsecQueryOffloadDone(unsigned int a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx

  WfpTraceEnterFunction("IPsecQueryOffloadDone");
  v6 = IPSecCheckMethodBufferedOutputParam(a1, 4u);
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
