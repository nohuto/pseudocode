/*
 * XREFs of RtlUnicodeToMultiByteSize
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 *     RtlUpcaseUnicodeStringToAnsiString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 *     wcstombs
 * Callees:
 *     RtlUnicodeToUTF8N
 */

NTSTATUS __stdcall RtlUnicodeToMultiByteSize(
        PULONG BytesInMultiByteString,
        PWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  ULONG v3; // r9d
  ULONG v5; // r8d
  __int64 v6; // rax
  signed __int32 v7[8]; // [rsp+0h] [rbp-38h] BYREF

  _InterlockedOr(v7, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    if ( BytesInUnicodeString )
    {
      RtlUnicodeToUTF8N(0LL, 0, BytesInMultiByteString, UnicodeString, BytesInUnicodeString);
      return 0;
    }
    *BytesInMultiByteString = 0;
    return 0;
  }
  else
  {
    _InterlockedOr(v7, 0);
    v3 = 0;
    if ( !GlobalRtlNlsState.DBCSCodePage )
    {
      v3 = BytesInUnicodeString >> 1;
LABEL_5:
      *BytesInMultiByteString = v3;
      return 0;
    }
    v5 = BytesInUnicodeString >> 1;
    if ( !v5 )
    {
      goto LABEL_5;
    }
    do
    {
      v6 = *UnicodeString++;
      v3 += (HIBYTE(*((_WORD *)GlobalRtlNlsState.WideCharTable + v6)) != 0) + 1;
      --v5;
    }
    while ( v5 );
    *BytesInMultiByteString = v3;
    return 0;
  }
}
