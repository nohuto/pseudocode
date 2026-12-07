/*
 * XREFs of _i64tow_s
 * Callers:
 *     LocalGetStringForRelativeAttribute
 * Callees:
 *     x64tow_s
 */

errno_t __cdecl i64tow_s(__int64 Val, wchar_t *DstBuf, size_t SizeInWords, int Radix)
{
  BOOL v4; // eax

  v4 = 0;
  if ( Radix == 10 )
  {
    v4 = Val < 0;
  }
  return x64tow_s(Val, (__int16 *)DstBuf, SizeInWords, Radix, v4);
}
