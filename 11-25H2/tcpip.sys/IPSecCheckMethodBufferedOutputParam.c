/*
 * XREFs of IPSecCheckMethodBufferedOutputParam
 * Callers:
 *     IPsecGetS2STunnelInterfaceHndlr
 *     IPSecQueryGlobalStatisticsHndlr
 *     IPsecQueryOffloadDone
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecResponderCreateSPIHndlr
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecCheckMethodBufferedOutputParam(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax

  v2 = 0LL;
  if ( (unsigned int)a1 < a2 )
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, "IPSecCheckMethodBufferedOutputParam", -1073741789);
    v2 = v4;
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPSecCheckMethodBufferedOutputParam", 47LL);
    }
  }
  return v2;
}
