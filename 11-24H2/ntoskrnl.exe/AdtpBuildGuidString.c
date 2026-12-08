/*
 * XREFs of AdtpBuildGuidString
 * Callers:
 *     AdtpBuildObjectTypeStrings
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     StringCchPrintfW
 */

__int64 __fastcall AdtpBuildGuidString(unsigned int *a1, UNICODE_STRING *a2, __int64 a3, __int64 a4, int a5, _BYTE *a6)
{
  PVOID Pool2; // rbp
  __int64 result; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x4EuLL, 'kAeS');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *a6 = 1;
  if ( StringCchPrintfW(
         (STRSAFE_LPWSTR)Pool2,
         0x27uLL,
         L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
         *a1,
         *((unsigned __int16 *)a1 + 2),
         *((unsigned __int16 *)a1 + 3),
         *((unsigned __int8 *)a1 + 8),
         *((unsigned __int8 *)a1 + 9),
         *((unsigned __int8 *)a1 + 10),
         *((unsigned __int8 *)a1 + 11),
         *((unsigned __int8 *)a1 + 12),
         *((unsigned __int8 *)a1 + 13),
         *((unsigned __int8 *)a1 + 14),
         *((unsigned __int8 *)a1 + 15)) < 0 )
  {
    if ( *a6 == 1 )
    {
      ExFreePoolWithTag(Pool2, 0);
      *a6 = 0;
    }
    return 3221225485LL;
  }
  *(_DWORD *)&a2->Length = 5111884;
  result = 0LL;
  a2->Buffer = (wchar_t *)Pool2;
  return result;
}
