/*
 * XREFs of IPSecTranslateOutboundSecurePacketList
 * Callers:
 *     IpSecTlPacketsOutProcessing
 * Callees:
 *     IPSecDerefNsConnEntry
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IPSecNsProcessOutboundSecurePacketList
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecTranslateOutboundSecurePacketList(
        unsigned int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _WORD *v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v13; // rcx
  PVOID v15[2]; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v15[0] = 0LL;
  v8 = 0;
  if ( a5 )
  {
    IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a5, (__int64 *)v15, a3);
    v6 = v15[0];
    v8 = (*(_DWORD *)(a5 + 48) >> 4) & 1;
  }
  if ( v6 || a1 == 1 )
  {
    v7 = IPSecNsProcessOutboundSecurePacketList(a1, a2, a3, a4, v6, a6, v8);
    if ( v6 )
    {
      IPSecDerefNsConnEntry(v13, v15);
    }
    if ( v7 )
    {
      WfpReportErrorIPSec(v7, "IPSecTranslateOutboundSecurePacketList", 6177LL);
    }
  }
  return v7;
}
