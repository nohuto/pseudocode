/*
 * XREFs of IppInspectIsEndpointAdminOrSystem @ 0x14015D450
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008C210 (IpNlpSetSessionInfo.c)
 *     IppParseAncillaryData @ 0x1401104C0 (IppParseAncillaryData.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInspectIsEndpointAdminOrSystem(__int64 a1)
{
  return !a1 || (*(_DWORD *)(a1 + 56) & 8) != 0;
}
