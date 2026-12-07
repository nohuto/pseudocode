/*
 * XREFs of _ui64toa_s
 * Callers:
 *     <none>
 * Callees:
 *     x64toa_s
 */

errno_t __cdecl ui64toa_s(unsigned __int64 Value, char *Buffer, size_t BufferCount, int Radix)
{
  return x64toa_s(Value, Buffer, BufferCount, Radix, 0);
}
