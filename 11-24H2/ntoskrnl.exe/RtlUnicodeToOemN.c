/*
 * XREFs of RtlUnicodeToOemN
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlpIsUtf8Process
 *     RtlUnicodeToCustomCPN
 */

NTSTATUS __stdcall RtlUnicodeToOemN(
        PCHAR OemString,
        ULONG MaxBytesInOemString,
        PULONG BytesInOemString,
        PCWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  _CPTABLEINFO *v9; // rcx
  signed __int32 v11[8]; // [rsp+0h] [rbp-38h] BYREF

  if ( RtlpIsUtf8Process(0LL) )
  {
    v9 = &Utf8TableInfo;
  }
  else
  {
    _InterlockedOr(v11, 0);
    v9 = (_CPTABLEINFO *)((char *)PsGetCurrentServerSiloGlobals() + 1032);
  }
  return RtlUnicodeToCustomCPN(
           v9,
           OemString,
           MaxBytesInOemString,
           BytesInOemString,
           (PWCH)UnicodeString,
           BytesInUnicodeString);
}
