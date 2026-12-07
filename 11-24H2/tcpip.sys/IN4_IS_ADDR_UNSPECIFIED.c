/*
 * XREFs of IN4_IS_ADDR_UNSPECIFIED
 * Callers:
 *     IppEvaluateSortInformation
 *     IppGetAllBestRouteParameters
 *     IppIsInvalidSourceAddress
 *     IppJoinPath
 *     IppRouteToDestination
 *     IppValidateRouteLookup
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN4_IS_ADDR_UNSPECIFIED(const IN_ADDR *a)
{
  return a->S_un.S_addr == 0;
}
