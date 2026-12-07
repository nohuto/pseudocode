/*
 * XREFs of RegOpcodeHandler
 * Callers:
 *     AMLIRegEventHandler
 * Callees:
 *     AcpiDiagTraceAmlError
 *     FindOpcodeTerm
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall RegOpcodeHandler(unsigned int a1, __int64 a2, int a3, int a4)
{
  int v4; // r11d
  __int64 v5; // r10
  __int64 OpcodeTerm; // rax
  unsigned int v7; // ebx
  unsigned int v8; // ecx

  v4 = a3;
  v5 = a2;
  if ( (_BYTE)a1 == 91 )
  {
    OpcodeTerm = FindOpcodeTerm(a1 >> 8);
  }
  else
  {
    OpcodeTerm = (__int64)*(&OpcodeTable + a1);
  }
  if ( OpcodeTerm )
  {
    if ( !*(_QWORD *)(OpcodeTerm + 32) || !v5 )
    {
      v7 = 0;
      *(_QWORD *)(OpcodeTerm + 32) = v5;
      *(_DWORD *)(OpcodeTerm + 28) |= a4;
      *(_DWORD *)(OpcodeTerm + 40) = v4;
      return v7;
    }
    v7 = -1072431090;
    LogError(-1072431090);
    AcpiDiagTraceAmlError(0LL, -1072431090);
    v8 = 166;
  }
  else
  {
    v7 = -1072431072;
    LogError(-1072431072);
    AcpiDiagTraceAmlError(0LL, -1072431072);
    v8 = 167;
  }
  PrintDebugMessage(v8, 0LL, 0LL, 0LL, 0LL);
  return v7;
}
