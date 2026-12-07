/*
 * XREFs of CopyObject
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     DupObjData
 *     LogError
 *     MoveObjData
 *     PrintDebugMessage
 *     ValidateTarget
 *     WriteObject
 */

__int64 __fastcall CopyObject(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // r8
  char v14; // r10
  int v15; // eax
  unsigned int v17; // ecx
  __int64 v18; // [rsp+48h] [rbp+10h] BYREF

  v18 = 0LL;
  v4 = ValidateTarget(a1, *(_QWORD *)(a2 + 80) + 40LL, 0, (__int64)&v18);
  v5 = v4;
  if ( v4 )
  {
    LogError(v4);
    AcpiDiagTraceAmlError(a1, v5);
    v17 = 33;
LABEL_14:
    PrintDebugMessage(v17, 0LL, 0LL, 0LL, 0LL);
    return v5;
  }
  v6 = *(unsigned __int16 *)(v18 + 2);
  if ( ((_WORD)v6 == 134
     || (v7 = v6 - 1) != 0
     && (v8 = v7 - 1) != 0
     && (v9 = v8 - 1) != 0
     && (v10 = v9 - 1) != 0
     && ((v11 = v10 - 1) == 0 || v11 == 9))
    && ((*(_WORD *)(*(_QWORD *)(a2 + 80) + 2LL) - 1) & 0xFFFD) != 0 )
  {
    v5 = -1072431098;
    LogError(-1072431098);
    AcpiDiagTraceAmlError(a1, -1072431098);
    v17 = 32;
    goto LABEL_14;
  }
  MoveObjData(*(_QWORD *)(a2 + 88), *(_QWORD *)(a2 + 80));
  v13 = *(_QWORD *)(a2 + 88);
  if ( v14 )
  {
    v15 = WriteObject(a1, v12, v13);
  }
  else
  {
    v15 = DupObjData(gpheapGlobal, v12, v13);
  }
  v5 = v15;
  if ( v15 )
  {
    LogError(v15);
    AcpiDiagTraceAmlError(a1, v5);
    v17 = 31;
    goto LABEL_14;
  }
  return v5;
}
