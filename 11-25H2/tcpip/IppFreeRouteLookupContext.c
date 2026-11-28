/*
 * XREFs of IppFreeRouteLookupContext @ 0x1400781FC
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140077EE8 (IppEvaluateSortInformationEx.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182B14 (IppIpsFindNextHopWithRestrictions.c)
 * Callees:
 *     IppCleanupRouteListInLookupContext @ 0x1400782A8 (IppCleanupRouteListInLookupContext.c)
 */

void __fastcall IppFreeRouteLookupContext(PVOID P)
{
  IppCleanupRouteListInLookupContext();
  ExFreePoolWithTag(P, 0);
}
