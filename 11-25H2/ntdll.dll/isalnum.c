/*
 * XREFs of isalnum
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl isalnum(int C)
{
  int v1; // eax

  v1 = (unsigned __int8)C;
  if ( C == -1 )
  {
    v1 = -1;
  }
  return off_1801D1150[v1] & 0x107;
}
