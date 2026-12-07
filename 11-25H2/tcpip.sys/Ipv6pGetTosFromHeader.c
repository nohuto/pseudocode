/*
 * XREFs of Ipv6pGetTosFromHeader
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Ipv6pGetTosFromHeader(_BYTE *a1)
{
  return 16 * *a1 + ((*(_DWORD *)a1 >> 12) & 0xF);
}
