/*
 * XREFs of RtlDowncaseUnicodeChar
 * Callers:
 *     <none>
 * Callees:
 *     NLS_DOWNCASE
 */

WCHAR RtlDowncaseUnicodeChar(WCHAR SourceCharacter)
{
  return NLS_DOWNCASE(qword_1801D2040, SourceCharacter);
}
