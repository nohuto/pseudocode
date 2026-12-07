/*
 * XREFs of RtlpIsUtf8Process
 * Callers:
 *     CompareNamesCaseSensitive
 *     ComputeNameLength
 *     RtlAnsiCharToUnicodeChar
 *     RtlAnsiStringToUnicodeString
 *     RtlGenerate8dot3Name
 *     RtlIsNameLegalDOS8Dot3
 *     RtlIsValidOemCharacter
 *     RtlMultiByteToUnicodeN
 *     RtlMultiByteToUnicodeSize
 *     RtlOemToUnicodeN
 *     RtlpDidUnicodeToOemWork
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeToMultiByteN
 *     RtlUnicodeToMultiByteSize
 *     RtlUnicodeToOemN
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlUpcaseUnicodeToOemN
 *     RtlUpperChar
 *     RtlUpperString
 *     RtlxUnicodeStringToOemSize
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

bool RtlpIsUtf8Process()
{
  _WORD *CurrentServerSiloGlobals; // rax
  char v1; // dl
  struct _LIST_ENTRY *Blink; // rcx
  bool result; // al
  signed __int32 v4[8]; // [rsp+0h] [rbp-38h] BYREF
  bool v5; // [rsp+20h] [rbp-18h]

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  _InterlockedOr(v4, 0);
  if ( CurrentServerSiloGlobals[516] == 0xFDE9 || CurrentServerSiloGlobals[548] == 0xFDE9 )
  {
    return 1;
  }
  v5 = 0;
  Blink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink;
  if ( !Blink )
  {
    return v5;
  }
  if ( v1 )
  {
    result = HIWORD(Blink[52].Blink) == 0xFDE9;
  }
  else
  {
    result = WORD2(Blink[52].Blink) == 0xFDE9;
  }
  v5 = result;
  return result;
}
