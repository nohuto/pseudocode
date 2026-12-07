/*
 * XREFs of PushPost
 * Callers:
 *     Divide
 *     LoadTable
 *     NestAsyncEvalObject
 *     Unload
 *     Wait
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall PushPost(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *v9; // rax
  unsigned int v10; // ebx

  v9 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x38uLL);
  if ( v9 )
  {
    v10 = 0;
    v9[1] = *(_QWORD *)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v9;
    *(_DWORD *)v9 = 1414745936;
    v9[3] = a2;
    v9[4] = a3;
    v9[5] = a4;
    v9[6] = a5;
  }
  else
  {
    v10 = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
  }
  return v10;
}
