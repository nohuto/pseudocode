/*
 * XREFs of ntohs @ 0x180197E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

u_short __stdcall ntohs(u_short netshort)
{
  return __ROR2__(netshort, 8);
}
