/*
 * XREFs of _itow_s
 * Callers:
 *     LdrpMUIEtwOutput
 *     RtlpFindRegTziForCurrentYear
 * Callees:
 *     xtow_s
 */

errno_t __cdecl itow_s(int Value, wchar_t *Buffer, size_t BufferCount, int Radix)
{
  BOOL v4; // eax

  v4 = 0;
  if ( Radix == 10 )
  {
    v4 = Value < 0;
  }
  return xtow_s(Value, (__int16 *)Buffer, BufferCount, Radix, v4);
}
