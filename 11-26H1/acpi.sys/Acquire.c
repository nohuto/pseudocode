/*
 * XREFs of Acquire
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     GetObjectPath
 *     GetObjectTypeName
 *     HeapAlloc
 *     LogError
 *     PrintDebugMessage
 *     ValidateArgTypes
 */

__int64 __fastcall Acquire(__int64 a1, __int64 *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  char v6; // al
  _QWORD *v7; // rax
  _BYTE *ObjectPath; // rsi
  const void *ObjectTypeName; // rax
  const void *v11; // r11

  v4 = ValidateArgTypes(a1, a2[10], 0, (__int64)"OI");
  if ( !v4 )
  {
    v5 = *(_QWORD *)(a2[10] + 16);
    v6 = gdwfAMLI;
    a2[8] = v5;
    if ( (v6 & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 112));
    }
    if ( *(_WORD *)(a2[8] + 66) == 9 )
    {
      v7 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, 0x40uLL);
      if ( v7 )
      {
        v4 = 0;
        v7[1] = *(_QWORD *)(a1 + 416);
        *(_QWORD *)(a1 + 416) = v7;
        *(_DWORD *)v7 = 1179730753;
        v7[3] = ParseAcquire;
        v7[4] = *(_QWORD *)(a2[8] + 96);
        *((_DWORD *)v7 + 4) = (*(_BYTE *)(a2[8] + 64) & 2) != 0 ? 327680 : 0x40000;
        *((_WORD *)v7 + 20) = *(_WORD *)(a2[10] + 56);
        v7[6] = a2[11];
        v7[7] = *(_QWORD *)(a2[8] + 16);
      }
      else
      {
        v4 = -1072431102;
        LogError(-1072431102);
        AcpiDiagTraceAmlError(a1, -1072431102);
        PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v4 = -1072431095;
      LogError(-1072431095);
      AcpiDiagTraceAmlError(a1, -1072431095);
      ObjectPath = GetObjectPath(a2[8]);
      ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(a2[8] + 66));
      PrintDebugMessage(3u, v11, ObjectTypeName, 0LL, 0LL);
      if ( ObjectPath )
      {
        ExFreePoolWithTag(ObjectPath, 0);
      }
    }
  }
  return v4;
}
