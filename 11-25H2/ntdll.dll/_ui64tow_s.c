/*
 * XREFs of _ui64tow_s
 * Callers:
 *     <none>
 * Callees:
 *     x64tow_s
 */

errno_t __cdecl ui64tow_s(unsigned __int64 Value, wchar_t *Buffer, size_t BufferCount, int Radix)
{
  return x64tow_s(Value, (__int16 *)Buffer, BufferCount, Radix, 0);
}
