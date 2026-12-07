/*
 * XREFs of RtlMultiByteToUnicodeSize
 * Callers:
 *     AslStringAnsiToUnicode
 *     FsRtlNotifyFilterReportChange
 *     PopAnsiStringToUnicodeString
 *     RtlOemStringToCountedUnicodeString
 *     RtlOemStringToUnicodeString
 *     RtlxOemStringToUnicodeSize
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUTF8ToUnicodeN
 */

NTSTATUS __stdcall RtlMultiByteToUnicodeSize(
        PULONG BytesInUnicodeString,
        const CHAR *MultiByteString,
        ULONG BytesInMultiByteString)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  ULONG v7; // edx
  __int16 v8; // r9
  __int64 v9; // r8
  __int64 v12; // rax
  signed __int32 v13[8]; // [rsp+0h] [rbp-38h] BYREF

  if ( RtlpIsUtf8Process(0LL) )
  {
    if ( BytesInMultiByteString )
    {
      RtlUTF8ToUnicodeN(0LL, 0, BytesInUnicodeString, MultiByteString, BytesInMultiByteString);
    }
    else
    {
      *BytesInUnicodeString = 0;
    }
  }
  else
  {
    _InterlockedOr(v13, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v9 = CurrentServerSiloGlobals[147];
    if ( *((_WORD *)CurrentServerSiloGlobals + 522) == v8 )
    {
      v7 = 2 * BytesInMultiByteString;
    }
    else
    {
      while ( BytesInMultiByteString-- )
      {
        v12 = *(unsigned __int8 *)MultiByteString++;
        if ( *(_WORD *)(v9 + 2 * v12) != v8 )
        {
          if ( !BytesInMultiByteString )
          {
            v7 += 2;
            break;
          }
          --BytesInMultiByteString;
          ++MultiByteString;
        }
        v7 += 2;
      }
    }
    *BytesInUnicodeString = v7;
  }
  return 0;
}
