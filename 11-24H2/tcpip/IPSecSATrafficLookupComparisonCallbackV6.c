/*
 * XREFs of IPSecSATrafficLookupComparisonCallbackV6 @ 0x140277E08
 * Callers:
 *     IPSecSATrafficLookupComparisonCallback @ 0x140276EC0 (IPSecSATrafficLookupComparisonCallback.c)
 * Callees:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecArbitrateBestMatch @ 0x140277840 (IPSecArbitrateBestMatch.c)
 *     IsTrafficMatchV6 @ 0x14027807C (IsTrafficMatchV6.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x14027957C (IPSecGetSAFromTrafficHashEntry.c)
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallbackV6(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  __int64 SAFromTrafficHashEntry; // rdi
  __int64 result; // rax
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF

  SAFromTrafficHashEntry = IPSecGetSAFromTrafficHashEntry(a2, a1);
  result = IsTrafficMatchV6(SAFromTrafficHashEntry + 1064, a2, a2);
  if ( (_DWORD)result )
  {
    result = IPSecSACommonHashLookupComparisonCallback(SAFromTrafficHashEntry, a2);
    v10 = result;
    if ( (_DWORD)result )
    {
      IPSecArbitrateBestMatch(a2, SAFromTrafficHashEntry, a1, &v10, a3, a4);
      return v10;
    }
  }
  return result;
}
