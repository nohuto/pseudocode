/*
 * XREFs of RtlOemToUnicodeN
 * Callers:
 *     FsRtlNotifyUpdateBuffer
 *     RtlOemStringToCountedUnicodeString
 *     RtlOemStringToUnicodeString
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlCustomCPToUnicodeN
 *     RtlpIsUtf8Process
 */

NTSTATUS __stdcall RtlOemToUnicodeN(
        PWCH UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        PCCH OemString,
        ULONG BytesInOemString)
{
  WCHAR *v5; // rbp
  char *CurrentServerSiloGlobals; // rax
  _CPTABLEINFO *v10; // rcx
  signed __int32 v12[8]; // [rsp+0h] [rbp-38h] BYREF

  v5 = UnicodeString;
  LOBYTE(UnicodeString) = 1;
  if ( RtlpIsUtf8Process((__int64)UnicodeString) )
  {
    v10 = &Utf8TableInfo;
  }
  else
  {
    _InterlockedOr(v12, 0);
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    v10 = (_CPTABLEINFO *)(CurrentServerSiloGlobals + 1032);
    if ( *((_WORD *)CurrentServerSiloGlobals + 516) != 1 )
    {
      v10 = (_CPTABLEINFO *)(CurrentServerSiloGlobals + 1096);
    }
  }
  return RtlCustomCPToUnicodeN(v10, v5, MaxBytesInUnicodeString, BytesInUnicodeString, (PCH)OemString, BytesInOemString);
}
