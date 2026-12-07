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
  unsigned int v4; // ebx
  unsigned int NameSpaceObject; // eax
  __int64 v6; // rdi
  __int16 v7; // ax
  __int64 v8; // rdx
  unsigned int MemDDB; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v4 = ValidateArgTypes((__int64)Entry, *(_QWORD *)(a2 + 80), 0, "Z");
  if ( v4 )
  {
    return v4;
  }
  v4 = ValidateTarget((__int64)Entry, *(_QWORD *)(a2 + 80) + 40LL, (void *)0x85, (__int64)&v12);
  if ( v4 )
  {
    return v4;
  }
  NameSpaceObject = GetNameSpaceObject(*(_BYTE **)(*(_QWORD *)(a2 + 80) + 32LL), Entry[10], &v13, 0x80000000);
  v6 = v13;
  v4 = NameSpaceObject;
  if ( NameSpaceObject == -1073741772 )
  {
    LogError(-1073741772);
    AcpiDiagTraceAmlError((__int64)Entry, -1073741772);
    PrintDebugMessage(0x4Eu, *(const void **)(*(_QWORD *)(a2 + 80) + 32LL), 0LL, 0LL, 0LL);
    goto LABEL_15;
  }
  if ( !NameSpaceObject )
  {
    v7 = *(_WORD *)(v13 + 66);
    if ( v7 == 10 )
    {
      v8 = *(_QWORD *)(v13 + 96);
      if ( !*(_BYTE *)(v8 + 12) )
      {
        MemDDB = LoadMemDDB((__int64)Entry, *(const char **)v8, v12);
LABEL_11:
        v4 = MemDDB;
        goto LABEL_13;
      }
    }
    else if ( v7 == 5 )
    {
      MemDDB = LoadFieldUnitDDB((__int64)Entry, v13 + 64, v12);
      goto LABEL_11;
    }
    v4 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError((__int64)Entry, -1072431095);
    PrintDebugMessage(0x4Fu, *(const void **)(*(_QWORD *)(a2 + 80) + 32LL), 0LL, 0LL, 0LL);
LABEL_13:
    if ( (gdwfAMLIInit & 2) != 0 )
    {
      PrintDebugMessage(0x10u, 0LL, 0LL, 0LL, 0LL);
      AMLIDebugger(v10);
    }
  }
LABEL_15:
  if ( v6 )
  {
    DereferenceObjectEx(v6);
  }
  return v4;
}
