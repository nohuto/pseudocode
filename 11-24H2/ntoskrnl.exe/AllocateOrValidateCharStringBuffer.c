/*
 * XREFs of AllocateOrValidateCharStringBuffer
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 *     RtlUpcaseUnicodeStringToAnsiString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall AllocateOrValidateCharStringBuffer(char a1, unsigned int a2, _QWORD *a3, _WORD *a4)
{
  __int16 v4; // bx
  PVOID Pool2; // rax

  v4 = a2;
  if ( a1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a2, 'grtS');
    *a3 = Pool2;
    if ( Pool2 )
    {
      *a4 = v4;
      return 0LL;
    }
    *a4 = 0;
    return 3221225495LL;
  }
  else
  {
    if ( a2 <= (unsigned __int16)*a4 && *a3 )
    {
      return 0LL;
    }
    return 2147483653LL;
  }
}
