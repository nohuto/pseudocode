/*
 * XREFs of DeleteFile2A @ 0x180191390
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 *     InternalDeleteFileW @ 0x1800D4BF8 (InternalDeleteFileW.c)
 */

__int64 __fastcall DeleteFile2A(const CHAR *a1, int a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, a1);
  if ( (_DWORD)result )
  {
    v4 = InternalDeleteFileW(UnicodeString.Buffer, a2);
    RtlFreeUnicodeString(&UnicodeString);
    return v4;
  }
  return result;
}
