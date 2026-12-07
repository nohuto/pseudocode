/*
 * XREFs of MidString
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 *     ValidateArgTypes
 *     ValidateTarget
 *     WriteObject
 */

__int64 __fastcall MidString(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int16 v5; // dx
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r14
  unsigned int v9; // esi
  LPVOID v10; // rax
  unsigned __int64 i; // r8
  char v13; // al
  unsigned int v14; // ecx
  LPVOID v15; // rax
  LPVOID v16; // rax
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF

  v17 = 0LL;
  v4 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 0, (__int64)"TII");
  if ( v4 )
  {
    return v4;
  }
  v4 = ValidateTarget(a1, *(_QWORD *)(a2 + 80) + 120LL, 135, (__int64)&v17);
  if ( v4 )
  {
    return v4;
  }
  v5 = *(_WORD *)(*(_QWORD *)(a2 + 80) + 2LL);
  if ( v5 != 2 && v5 != 3 )
  {
    v4 = -1072431098;
    LogError(-1072431098);
    AcpiDiagTraceAmlError(a1, -1072431098);
    v14 = 107;
    goto LABEL_22;
  }
  *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = v5;
  v6 = *(_QWORD *)(a2 + 80);
  v7 = *(unsigned int *)(v6 + 24);
  v8 = *(_QWORD *)(v6 + 56);
  if ( v8 >= v7 )
  {
    if ( *(_WORD *)(v6 + 2) != 2 )
    {
      return v4;
    }
    v15 = HeapAlloc(gpheapGlobal, 0x52545348u, 1uLL);
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v15;
    if ( v15 )
    {
      **(_BYTE **)(*(_QWORD *)(a2 + 88) + 32LL) = 0;
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = 1;
      return (unsigned int)WriteObject(a1, v17, *(_QWORD *)(a2 + 88));
    }
    v4 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v14 = 105;
LABEL_22:
    PrintDebugMessage(v14, 0LL, 0LL, 0LL, 0LL);
    return v4;
  }
  if ( *(_QWORD *)(v6 + 96) + v8 < v7 )
  {
    v9 = *(_QWORD *)(v6 + 96);
  }
  else
  {
    v9 = v7 - v8;
  }
  if ( *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) == 2 )
  {
    v10 = HeapAlloc(gpheapGlobal, 0x52545348u, v9 + 1);
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v10;
    if ( !v10 )
    {
      v4 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(a1, -1073741670);
      PrintDebugMessage(0x6Au, 0LL, 0LL, 0LL, 0LL);
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = v9 + 1;
  }
  else
  {
    v16 = HeapAlloc(gpheapGlobal, 0x46554248u, v9);
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v16;
    if ( !v16 )
    {
      v4 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(a1, -1073741670);
      PrintDebugMessage(0x69u, 0LL, 0LL, 0LL, 0LL);
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = v9;
  }
  if ( !v4 )
  {
    for ( i = 0LL; i < v9; ++i )
    {
      v13 = *(_BYTE *)(v8 + *(_QWORD *)(*(_QWORD *)(a2 + 80) + 32LL));
      ++v8;
      *(_BYTE *)(i + *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL)) = v13;
    }
    return (unsigned int)WriteObject(a1, v17, *(_QWORD *)(a2 + 88));
  }
  return v4;
}
