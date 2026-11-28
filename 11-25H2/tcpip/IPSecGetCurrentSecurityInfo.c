/*
 * XREFs of IPSecGetCurrentSecurityInfo @ 0x140105A90
 * Callers:
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x140264714 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 *     IpSecEspLsoPacketProcessing @ 0x1402696AC (IpSecEspLsoPacketProcessing.c)
 *     IPSecAhProcessDataInbound @ 0x1402697B0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x140269874 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x140269B3C (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x140269CF0 (IpSecAhCompleteOutbound.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1402717B0 (IPSecProcessNdisSendOffloadInfoV2.c)
 *     IpSecEspCompleteOutbound @ 0x140272E60 (IpSecEspCompleteOutbound.c)
 *     IPSecGetSessionInformationFromSa @ 0x140274764 (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x140274A6C (IPSecGetSessionContextInformationFromSa.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140274C60 (IpSecEspDecryptCompleteInbound.c)
 *     IPSecCheckReplayWindowSa @ 0x140275030 (IPSecCheckReplayWindowSa.c)
 *     IPSecCheckReplayPostAuth @ 0x14027521C (IPSecCheckReplayPostAuth.c)
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x140275764 (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1402795B0 (IpSecEspProcessOutbound.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x14027A0D4 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IpSecEspAuthInbound @ 0x14027A824 (IpSecEspAuthInbound.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x14027F268 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPsecHandleAuthFailureInbound @ 0x14027F7EC (IPsecHandleAuthFailureInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetCurrentSecurityInfo(__int64 a1, unsigned int a2)
{
  return *(_QWORD *)(a1 + 192) + 16LL * a2;
}
