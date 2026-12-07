/*
 * XREFs of RtlUpperChar
 * Callers:
 *     RtlCompareString
 *     RtlEqualString
 *     RtlPrefixString
 *     RtlUpperString
 * Callees:
 *     RtlpIsUtf8Process
 */

CHAR RtlUpperChar(CHAR Character)
{
  CHAR v1; // cl

  RtlpIsUtf8Process(Character);
  if ( (unsigned __int8)(v1 - 97) <= 0x19u )
  {
    return v1 ^ 0x20;
  }
  return v1;
}
