/*
 * XREFs of RtlpIcParseInstruction
 * Callers:
 *     RtlIcParseInstruction
 * Callees:
 *     RtlpIcEmulateInstruction
 *     RtlpIcParseInstructionPrefix
 */

__int64 __fastcall RtlpIcParseInstruction(char *a1)
{
  __int64 result; // rax

  result = RtlpIcParseInstructionPrefix(a1);
  if ( (int)result >= 0 )
  {
    return RtlpIcEmulateInstruction((__int64)a1, 0LL);
  }
  return result;
}
