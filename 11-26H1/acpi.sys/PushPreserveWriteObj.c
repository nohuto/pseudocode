/*
 * XREFs of PushPreserveWriteObj
 * Callers:
 *     AccessFieldData
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 */

__int64 __fastcall PushPreserveWriteObj(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rax
  unsigned int v9; // ebx

  v8 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x40uLL);
  if ( v8 )
  {
    v8[1] = *(_QWORD *)(a1 + 416);
    v9 = 0;
    *(_QWORD *)(a1 + 416) = v8;
    *(_DWORD *)v8 = 1330796368;
    v8[3] = PreserveWriteObj;
    v8[4] = a2;
    v8[5] = a3;
    v8[6] = a4;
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
