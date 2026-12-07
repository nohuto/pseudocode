/*
 * XREFs of Release
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     GetObjectPath
 *     GetObjectTypeName
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 *     ReleaseASLMutex
 *     ValidateArgTypes
 */

__int64 __fastcall Release(__int64 a1, __int64 *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rax
  __int16 v8; // bp
  __int64 v9; // r14
  _QWORD *v10; // rax
  _BYTE *ObjectPath; // rsi
  const void *ObjectTypeName; // rax
  const void *v14; // r11

  v4 = ValidateArgTypes(a1, a2[10], 0, (__int64)"O");
  if ( !v4 )
  {
    v5 = *(_QWORD *)(a2[10] + 16);
    v6 = gdwfAMLI;
    a2[8] = v5;
    if ( (v6 & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 112));
    }
    v7 = a2[8];
    v8 = *(_WORD *)(v7 + 64) & 2;
    if ( *(_WORD *)(v7 + 66) == 9 )
    {
      v9 = *(_QWORD *)(v7 + 96);
      v10 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x38uLL);
      if ( v10 )
      {
        v4 = 0;
        v10[1] = *(_QWORD *)(a1 + 416);
        *(_QWORD *)(a1 + 416) = v10;
        *(_DWORD *)v10 = 1179403602;
        v10[3] = ParseRelease;
        v10[4] = v9;
        v10[5] = a2[11];
        v10[6] = *(_QWORD *)(a2[8] + 16);
        if ( v8 )
        {
          *((_DWORD *)v10 + 4) = 0x10000;
        }
      }
      else
      {
        LogError(-1072431102);
        AcpiDiagTraceAmlError(a1, -1072431102);
        PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
        return (unsigned int)ReleaseASLMutex(a1, v9, v8 != 0);
      }
    }
    else
    {
      v4 = -1072431095;
      LogError(-1072431095);
      AcpiDiagTraceAmlError(a1, -1072431095);
      ObjectPath = GetObjectPath(a2[8]);
      ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2[8] + 66));
      PrintDebugMessage(0xADu, v14, ObjectTypeName, 0LL, 0LL);
      if ( ObjectPath )
      {
        ExFreePoolWithTag(ObjectPath, 0);
      }
    }
  }
  return v4;
}
