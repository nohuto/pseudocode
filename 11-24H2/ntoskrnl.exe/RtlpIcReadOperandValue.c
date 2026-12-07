/*
 * XREFs of RtlpIcReadOperandValue
 * Callers:
 *     RtlpIcEmulateGroup0Instruction
 *     RtlpIcEmulateGroup1Instruction
 *     RtlpIcEmulateInstruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcSignExtendOperandValue
 */

__int64 __fastcall RtlpIcReadOperandValue(__int64 a1, __int64 a2, volatile void *a3, char a4, char a5, _BYTE *a6)
{
  int v7; // r8d

  v7 = RtlpIcAccessMemory(a2, a6, a3, a4, a5, *(_BYTE *)(a1 + 1) >> 3, 0);
  if ( v7 >= 0 )
  {
    *(_QWORD *)a6 = RtlpIcSignExtendOperandValue(a1, *(_QWORD *)a6);
  }
  return (unsigned int)v7;
}
