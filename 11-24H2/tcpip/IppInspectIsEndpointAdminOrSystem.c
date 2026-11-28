/*
 * XREFs of IppInspectIsEndpointAdminOrSystem @ 0x14015D670
 * Callers:
 *     IpNlpSetSessionInfo @ 0x14008BE50 (IpNlpSetSessionInfo.c)
 *     IppParseAncillaryData @ 0x140110220 (IppParseAncillaryData.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppInspectIsEndpointAdminOrSystem(__int64 a1)
{
  return !a1 || (*(_DWORD *)(a1 + 56) & 8) != 0;
}
