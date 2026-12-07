/*
 * XREFs of IopCheckIfNotNativeDriver
 * Callers:
 *     IopLoadDriver
 * Callees:
 *     _wcsnicmp
 *     IopIsNotNativeDriverImage
 *     RtlStringCbCopyNW
 *     wcsstr
 */

bool __fastcall IopCheckIfNotNativeDriver(int a1, UNICODE_STRING *a2)
{
  wchar_t *Buffer; // rbx

  Buffer = a2->Buffer;
  if ( a1 != -1073741772 )
  {
    return IopIsNotNativeDriverImage(a2);
  }
  while ( Buffer )
  {
    if ( !wcsnicmp(Buffer, L"\\System32\\drivers\\", 0x12uLL) )
    {
      RtlStringCbCopyNW(
        Buffer + 1,
        a2->MaximumLength - (unsigned __int64)(unsigned __int16)((_WORD)Buffer - LOWORD(a2->Buffer)),
        L"SysWow64",
        0x10uLL);
      Buffer[9] = 92;
      return IopIsNotNativeDriverImage(a2);
    }
    Buffer = wcsstr(Buffer + 1, L"\\");
  }
  return 0;
}
