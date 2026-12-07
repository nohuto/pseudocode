/*
 * XREFs of IPSecIsSaTSIPRangesOnly
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTSIPRangesOnly(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x200;
}
