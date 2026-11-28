/*
 * XREFs of IPSecDoesSendPacketNeedTunnelClassification @ 0x140271AD4
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C100 (IpSecGetSecurityContext.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x14005F29C (IPSecIsPacketTunnelSendInjected.c)
 *     IPSecIsPacketPolicyExempt @ 0x14018A8D8 (IPSecIsPacketPolicyExempt.c)
 *     IPsecIsFwdLayerId @ 0x140271C90 (IPsecIsFwdLayerId.c)
 */

__int64 __fastcall IPSecDoesSendPacketNeedTunnelClassification(
        unsigned __int16 *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx

  v9 = 0LL;
  if ( (unsigned __int8)IPSecIsPacketTunnelSendInjected(a3)
    || (unsigned int)IPsecIsFwdLayerId(*a1) && a2 && (*a2 & 0x300000) != 0
    || IpSecGetSecurityContext(a3)
    || !a5 && IPSecIsPacketPolicyExempt(a4, a3) )
  {
    return WfpReportSysErrorAsNtStatus(v10, (int)"IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  }
  return v9;
}
