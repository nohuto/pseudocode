/*
 * XREFs of IPSecDoesSendPacketNeedTunnelClassification
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 * Callees:
 *     IpSecGetSecurityContext
 *     IPsecIsFwdLayerId
 *     IPSecIsPacketPolicyExempt
 *     IPSecIsPacketTunnelSendInjected
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecDoesSendPacketNeedTunnelClassification(
        __int16 *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx

  v9 = 0LL;
  if ( IPSecIsPacketTunnelSendInjected(a3)
    || IPsecIsFwdLayerId(*a1) && a2 && (*a2 & 0x300000) != 0
    || IpSecGetSecurityContext(a3)
    || !a5 && IPSecIsPacketPolicyExempt(a4, a3) )
  {
    return WfpReportSysErrorAsNtStatus(v10, "IPSecDoesSendPacketNeedTunnelClassification", -1073741823);
  }
  return v9;
}
