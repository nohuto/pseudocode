/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x14018ABD4
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleCopySecureSocketInfoFromParent @ 0x14006EB08 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x14006EC50 (WfpAleProcessPostClassifySocketOptions.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14018A79C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecAleConnectCalloutClassify @ 0x140264D80 (IPSecAleConnectCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetRequireSecurityOnEndpoint(__int64 a1)
{
  __int64 result; // rax

  _m_prefetchw((const void *)(a1 + 200));
  result = (unsigned int)_InterlockedOr((volatile signed __int32 *)(a1 + 200), 4u);
  if ( (result & 4) == 0 )
    _InterlockedIncrement(&gIPSecRequireSecurityConnectionCount);
  return result;
}
