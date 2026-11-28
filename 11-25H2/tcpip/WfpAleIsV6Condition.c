/*
 * XREFs of WfpAleIsV6Condition @ 0x1401634F0
 * Callers:
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x140162D3C (WfpAleDoesEndpointMatchEnumTemplate.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpAleIsV6Condition(_DWORD *a1)
{
  return *a1 == 11 || *a1 == 257;
}
