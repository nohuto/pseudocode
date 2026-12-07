/*
 * XREFs of isprint
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl isprint(int C)
{
  int v1; // eax

  v1 = (unsigned __int8)C;
  if ( C == -1 )
  {
    v1 = -1;
  }
  return off_1801D1150[v1] & 0x157;
}
