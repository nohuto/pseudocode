/*
 * XREFs of IN4_IS_ADDR_UNSPECIFIED @ 0x140018450
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppRouteToDestination @ 0x140017BD0 (IppRouteToDestination.c)
 *     IppIsInvalidSourceAddress @ 0x140018180 (IppIsInvalidSourceAddress.c)
 *     IppValidateRouteLookup @ 0x140018460 (IppValidateRouteLookup.c)
 *     IppEvaluateSortInformation @ 0x1400187F0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x140025AF0 (IppGetAllBestRouteParameters.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN4_IS_ADDR_UNSPECIFIED(const IN_ADDR *a)
{
  return a->S_un.S_addr == 0;
}
