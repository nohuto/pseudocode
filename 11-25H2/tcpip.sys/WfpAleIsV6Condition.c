/*
 * XREFs of WfpAleIsV6Condition
 * Callers:
 *     WfpAleDoesEndpointMatchEnumTemplate
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpAleIsV6Condition(_DWORD *a1)
{
  return *a1 == 11 || *a1 == 257;
}
