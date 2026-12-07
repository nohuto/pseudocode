/*
 * XREFs of WCSToMBEx
 * Callers:
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     SfnIMECONTROL
 *     xxxRealDefWindowProc
 * Callees:
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 */

__int64 __fastcall WCSToMBEx(
        unsigned __int16 a1,
        WCHAR *a2,
        int a3,
        PCHAR *a4,
        int MaxBytesInMultiByteString,
        ULONG BytesInMultiByteString)
{
  ULONG BytesInUnicodeString; // r8d
  NTSTATUS v7; // eax
  __int64 result; // rax
  __int64 v9; // r8

  BytesInMultiByteString = 0;
  if ( !MaxBytesInMultiByteString || !a3 || !a2 )
  {
    return 0LL;
  }
  if ( a3 == -1 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a2[v9] );
    a3 = v9 + 1;
  }
  else if ( a3 < -1 )
  {
    return 0LL;
  }
  if ( MaxBytesInMultiByteString < 0 )
  {
    return 0LL;
  }
  BytesInUnicodeString = 2 * a3;
  if ( a1 == NlsAnsiCodePage || !a1 )
  {
    v7 = RtlUnicodeToMultiByteN(*a4, MaxBytesInMultiByteString, &BytesInMultiByteString, a2, BytesInUnicodeString);
    if ( (int)(v7 + 0x80000000) < 0 || v7 == STATUS_BUFFER_OVERFLOW )
    {
      return BytesInMultiByteString;
    }
    return 0LL;
  }
  result = ConvertToAndFromWideChar(a1, a2, BytesInUnicodeString, *a4, MaxBytesInMultiByteString, 0);
  if ( (_DWORD)result == -1 )
  {
    return 0LL;
  }
  return result;
}
