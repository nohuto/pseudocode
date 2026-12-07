/*
 * XREFs of IppFreeRouteLookupContext
 * Callers:
 *     IppEvaluateSortInformationEx
 *     IppIpsFindNextHopWithRestrictions
 * Callees:
 *     IppCleanupRouteListInLookupContext
 */

void __fastcall IppFreeRouteLookupContext(PVOID P)
{
  IppCleanupRouteListInLookupContext((__int64)P);
  ExFreePoolWithTag(P, 0);
}
