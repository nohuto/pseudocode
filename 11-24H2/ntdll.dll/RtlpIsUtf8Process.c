/*
 * XREFs of RtlpIsUtf8Process
 * Callers:
 *     CompareNamesCaseSensitive
 *     ComputeNameLength
 *     LdrpSnapKernelBaseExtensions
 *     RtlConsoleMultiByteToUnicodeN
 *     RtlDnsHostNameToComputerName
 *     RtlGenerate8dot3Name
 *     RtlIsNameLegalDOS8Dot3
 *     RtlIsValidOemCharacter
 *     RtlOemToUnicodeN
 *     RtlpDidUnicodeToOemWork
 *     RtlUnicodeStringToOemString
 *     RtlUnicodeToOemN
 *     RtlUpcaseUnicodeToOemN
 *     RtlUpperChar
 * Callees:
 *     <none>
 */

bool RtlpIsUtf8Process()
{
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  return GlobalRtlNlsState.CodePage == 0xFDE9 || CodePageTable.CodePage == 0xFDE9;
}
