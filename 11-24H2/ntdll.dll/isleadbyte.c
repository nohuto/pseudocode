/*
 * XREFs of isleadbyte
 * Callers:
 *     _input_l
 *     ReadString
 * Callees:
 *     <none>
 */

int __cdecl isleadbyte(int C)
{
  return pctype[(unsigned __int8)C] & 0x8000;
}
