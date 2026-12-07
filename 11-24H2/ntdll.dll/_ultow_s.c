/*
 * XREFs of _ultow_s
 * Callers:
 *     <none>
 * Callees:
 *     xtow_s
 */

errno_t __cdecl ultow_s(unsigned int Value, wchar_t *Buffer, size_t BufferCount, int Radix)
{
  return xtow_s(Value, (__int16 *)Buffer, BufferCount, Radix, 0);
}
