/*
 * XREFs of IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x14027D720
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x140189D1C (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x140264714 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 */

__int64 __fastcall IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx

  *(_QWORD *)(a2 + 192) = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a2 + 184) = *(_DWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 32) = 0LL;
  v2 = IPSecSetupSaSecurityOperationCryptoInfo(a2);
  v3 = v2;
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo", 4335LL);
  return v3;
}
