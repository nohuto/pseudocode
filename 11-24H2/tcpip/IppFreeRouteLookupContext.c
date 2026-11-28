/*
 * XREFs of IppFreeRouteLookupContext @ 0x1400781BC
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140077EA8 (IppEvaluateSortInformationEx.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x140182D24 (IppIpsFindNextHopWithRestrictions.c)
 * Callees:
 *     IppCleanupRouteListInLookupContext @ 0x140078268 (IppCleanupRouteListInLookupContext.c)
 */

void __fastcall IppFreeRouteLookupContext(PVOID P)
{
  IppCleanupRouteListInLookupContext();
  ExFreePoolWithTag(P, 0);
}
