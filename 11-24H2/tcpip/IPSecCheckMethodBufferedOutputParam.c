/*
 * XREFs of IPSecCheckMethodBufferedOutputParam @ 0x14027E5F0
 * Callers:
 *     IPSecQuerySaPropertiesHndlr @ 0x14026F684 (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x14026F810 (IPSecResponderCreateSPIHndlr.c)
 *     IPsecGetS2STunnelInterfaceHndlr @ 0x14026FE9C (IPsecGetS2STunnelInterfaceHndlr.c)
 *     IPsecQueryOffloadDone @ 0x14026FF58 (IPsecQueryOffloadDone.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x14027E500 (IPSecQueryGlobalStatisticsHndlr.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCheckMethodBufferedOutputParam(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax

  v2 = 0LL;
  if ( (unsigned int)a1 < a2 )
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, (int)"IPSecCheckMethodBufferedOutputParam", -1073741789);
    v2 = v4;
    if ( v4 )
      WfpReportErrorIPSec(v4, "IPSecCheckMethodBufferedOutputParam", 47LL);
  }
  return v2;
}
