/*
 * XREFs of IPSecCheckMethodBufferedInputParam
 * Callers:
 *     IPSecAddOutboundSaHndlr
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 *     IPsecGetS2STunnelInterfaceHndlr
 *     IPSecNotifyStatusHndlr
 *     IPSecQuerySaPropertiesHndlr
 *     IPSecResponderCreateSPIHndlr
 *     IPsecSetS2STunnelInterfaceHndlr
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecUpdateSaInfoHndlr
 * Callees:
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecCheckMethodBufferedInputParam(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax

  v2 = 0LL;
  if ( (unsigned int)a1 < a2 )
  {
    v4 = WfpReportSysErrorAsNtStatus(a1, "IPSecCheckMethodBufferedInputParam", -1073741789);
    v2 = v4;
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPSecCheckMethodBufferedInputParam", 26LL);
    }
  }
  return v2;
}
