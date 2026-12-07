/*
 * XREFs of Ipv4pGetTosFromHeader
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Ipv4pGetTosFromHeader(__int64 a1)
{
  return *(_BYTE *)(a1 + 1);
}
