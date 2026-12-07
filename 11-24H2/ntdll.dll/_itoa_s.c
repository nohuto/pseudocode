/*
 * XREFs of _itoa_s
 * Callers:
 *     <none>
 * Callees:
 *     xtoa_s
 */

errno_t __cdecl itoa_s(int Value, char *Buffer, size_t BufferCount, int Radix)
{
  BOOL v4; // eax

  v4 = 0;
  if ( Radix == 10 )
  {
    v4 = Value < 0;
  }
  return xtoa_s(Value, Buffer, BufferCount, Radix, v4);
}
