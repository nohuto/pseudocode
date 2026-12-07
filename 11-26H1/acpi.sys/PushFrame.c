/*
 * XREFs of PushFrame
 * Callers:
 *     LoadDDB
 *     NestAsyncEvalObject
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall PushFrame(__int64 a1, int a2, SIZE_T a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v8; // rax
  unsigned int v9; // ebx

  v8 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, a3);
  if ( v8 )
  {
    v9 = 0;
    v8[1] = *(_QWORD *)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v8;
    *(_DWORD *)v8 = a2;
    v8[3] = a4;
    if ( a5 )
    {
      *a5 = v8;
    }
  }
  else
  {
    v9 = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
  }
  return v9;
}
