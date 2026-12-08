/*
 * XREFs of AslGuidToString_UStr
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     RtlStringCchPrintfW
 */

__int64 __fastcall AslGuidToString_UStr(UNICODE_STRING *a1, unsigned int *a2)
{
  wchar_t *v4; // r14
  __int64 v5; // rcx
  unsigned int v6; // ebx
  NTSTATUS v7; // eax

  *(_DWORD *)&a1->Length = 5111884;
  v4 = (wchar_t *)AslAlloc((__int64)a1, 0x4EuLL);
  if ( v4 )
  {
    v7 = RtlStringCchPrintfW(
           v4,
           (unsigned __int64)a1->MaximumLength >> 1,
           L"{%08lx-%04hx-%04hx-%02hx%02hx-%02hx%02hx%02hx%02hx%02hx%02hx}",
           *a2,
           *((unsigned __int16 *)a2 + 2),
           *((unsigned __int16 *)a2 + 3),
           *((unsigned __int8 *)a2 + 8),
           *((unsigned __int8 *)a2 + 9),
           *((unsigned __int8 *)a2 + 10),
           *((unsigned __int8 *)a2 + 11),
           *((unsigned __int8 *)a2 + 12),
           *((unsigned __int8 *)a2 + 13),
           *((unsigned __int8 *)a2 + 14),
           *((unsigned __int8 *)a2 + 15));
    v6 = v7;
    if ( v7 >= 0 )
    {
      a1->Buffer = v4;
      v4 = 0LL;
      v6 = 0;
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"AslGuidToString_UStr", 266LL, (__int64)"RtlStringCchPrintfW failed [%x]", v7);
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"AslGuidToString_UStr", 246LL, (__int64)"Out of memory");
    v6 = -1073741801;
  }
  AslFree(v5, v4);
  return v6;
}
