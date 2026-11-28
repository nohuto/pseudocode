/*
 * XREFs of RemoveDirectory2A @ 0x18018E540
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     InternalRemoveDirectoryW @ 0x180105A48 (InternalRemoveDirectoryW.c)
 */

__int64 __fastcall RemoveDirectory2A(const CHAR *a1, char a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, a1);
  if ( (_DWORD)result )
  {
    v4 = InternalRemoveDirectoryW(UnicodeString.Buffer, a2);
    RtlFreeUnicodeString(&UnicodeString);
    return v4;
  }
  return result;
}
