/*
 * XREFs of Load
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     AMLIDebugger
 *     DereferenceObjectEx
 *     GetNameSpaceObject
 *     LoadFieldUnitDDB
 *     LoadMemDDB
 *     LogError
 *     PrintDebugMessage
 *     ValidateArgTypes
 *     ValidateTarget
 */

__int64 __fastcall Load(_QWORD *Entry, __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v5; // ebx
  unsigned int NameSpaceObject; // eax
  __int64 v7; // rdi
  __int16 v8; // ax
  __int64 v9; // rdx
  unsigned int MemDDB; // eax
  __int64 v11; // rcx
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v13 = 0LL;
  v3 = *(_QWORD *)(a2 + 80);
  v14 = 0LL;
  v5 = ValidateArgTypes((__int64)Entry, v3, 0, (__int64)"Z");
  if ( v5 )
  {
    return v5;
  }
  v5 = ValidateTarget((__int64)Entry, *(_QWORD *)(a2 + 80) + 40LL, 133, (__int64)&v13);
  if ( v5 )
  {
    return v5;
  }
  NameSpaceObject = GetNameSpaceObject(*(_BYTE **)(*(_QWORD *)(a2 + 80) + 32LL), Entry[10], &v14, 0x80000000);
  v7 = v14;
  v5 = NameSpaceObject;
  if ( NameSpaceObject == -1073741772 )
  {
    LogError(-1073741772);
    AcpiDiagTraceAmlError((__int64)Entry, -1073741772);
    PrintDebugMessage(0x4Eu, *(const void **)(*(_QWORD *)(a2 + 80) + 32LL), 0LL, 0LL, 0LL);
    goto LABEL_15;
  }
  if ( !NameSpaceObject )
  {
    v8 = *(_WORD *)(v14 + 66);
    if ( v8 == 10 )
    {
      v9 = *(_QWORD *)(v14 + 96);
      if ( !*(_BYTE *)(v9 + 12) )
      {
        MemDDB = LoadMemDDB((__int64)Entry, *(_DWORD **)v9, v13);
LABEL_11:
        v5 = MemDDB;
        goto LABEL_13;
      }
    }
    else if ( v8 == 5 )
    {
      MemDDB = LoadFieldUnitDDB((__int64)Entry, v14 + 64, v13);
      goto LABEL_11;
    }
    v5 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError((__int64)Entry, -1072431095);
    PrintDebugMessage(0x4Fu, *(const void **)(*(_QWORD *)(a2 + 80) + 32LL), 0LL, 0LL, 0LL);
LABEL_13:
    if ( (gdwfAMLIInit & 2) != 0 )
    {
      PrintDebugMessage(0x10u, 0LL, 0LL, 0LL, 0LL);
      AMLIDebugger(v11);
    }
  }
LABEL_15:
  if ( v7 )
  {
    DereferenceObjectEx(v7);
  }
  return v5;
}
