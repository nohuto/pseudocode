/*
 * XREFs of _flsbuf
 * Callers:
 *     _vsnprintf_l
 *     _vsnwprintf_l
 *     write_char_0
 * Callees:
 *     <none>
 */

int __cdecl flsbuf(int Ch, FILE *File)
{
  File->_flag |= 0x20u;
  return -1;
}
