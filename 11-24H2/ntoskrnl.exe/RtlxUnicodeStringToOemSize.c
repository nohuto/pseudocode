/*
 * XREFs of RtlxUnicodeStringToOemSize
 * Callers:
 *     DbgUnicodeStringToAnsiString
 *     ExpSystemErrorHandler2
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUnicodeToUTF8N
 */

ULONG __stdcall RtlxUnicodeStringToOemSize(PCUNICODE_STRING UnicodeString)
{
  ULONG UnicodeStringByteCount; // edi
  ULONG v2; // ebx
  wchar_t *Buffer; // rsi
  _QWORD *CurrentServerSiloGlobals; // rax
  ULONG v5; // edx
  ULONG v6; // edi
  __int64 v7; // r8
  __int64 v8; // rax
  signed __int32 v10[8]; // [rsp+0h] [rbp-38h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+40h] [rbp+8h] BYREF

  UnicodeStringByteCount = UnicodeString->Length;
  v2 = 0;
  Buffer = UnicodeString->Buffer;
  UTF8StringActualByteCount = 0;
  if ( RtlpIsUtf8Process(0LL) )
  {
    if ( UnicodeStringByteCount )
    {
      RtlUnicodeToUTF8N(0LL, 0, &UTF8StringActualByteCount, Buffer, UnicodeStringByteCount);
      v2 = UTF8StringActualByteCount;
    }
  }
  else
  {
    _InterlockedOr(v10, 0);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v6 = UnicodeStringByteCount >> 1;
    v7 = CurrentServerSiloGlobals[134];
    if ( *((_WORD *)CurrentServerSiloGlobals + 522) )
    {
      for ( ; v6; --v6 )
      {
        v8 = *Buffer++;
        v5 += (HIBYTE(*(_WORD *)(v7 + 2 * v8)) != 0) + 1;
      }
      v2 = v5;
    }
    else
    {
      v2 = v6;
    }
  }
  return v2 + 1;
}
