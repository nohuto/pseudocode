/*
 * XREFs of BankField
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     CreateNameSpaceObject
 *     DereferenceObjectEx
 *     GetNameSpaceObject
 *     HeapAlloc
 *     LogError
 *     memset
 *     ParseFieldList
 *     PrintDebugMessage
 */

__int64 __fastcall BankField(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdi
  __int64 v6; // rdx
  _BYTE *v7; // rcx
  unsigned int NameSpaceObject; // eax
  __int64 v9; // r15
  unsigned int v10; // ebx
  _QWORD ***v11; // r14
  _QWORD *v12; // rax
  __int64 *v13; // rdx
  const void *v15; // rdx
  unsigned int v16; // ecx
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v18 = 0LL;
  v3 = a2[10];
  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 80);
  v7 = *(_BYTE **)(v3 + 32);
  v17 = 0LL;
  NameSpaceObject = GetNameSpaceObject(v7, v6, &v18, 0x80000000);
  v9 = v18;
  v10 = NameSpaceObject;
  if ( NameSpaceObject )
  {
    goto LABEL_11;
  }
  v10 = GetNameSpaceObject(*(_BYTE **)(a2[10] + 72LL), *(_QWORD *)(a1 + 80), &v17, 0x80000000);
  if ( v10 )
  {
    goto LABEL_10;
  }
  if ( *(_WORD *)(v9 + 66) != 10 )
  {
    v10 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(a1, -1072431095);
    PrintDebugMessage(0xFu, *(const void **)(a2[10] + 32LL), 0LL, 0LL, 0LL);
LABEL_10:
    v5 = v17;
    goto LABEL_11;
  }
  v5 = v17;
  if ( *(_WORD *)(v17 + 66) != 5 )
  {
    v10 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(a1, -1072431095);
    v15 = *(const void **)(a2[10] + 72LL);
    v16 = 15;
LABEL_17:
    PrintDebugMessage(v16, v15, 0LL, 0LL, 0LL);
    goto LABEL_11;
  }
  v11 = (_QWORD ***)(a2 + 8);
  v10 = CreateNameSpaceObject(
          *(void **)(a1 + 320),
          0LL,
          *(_QWORD *)(a1 + 80),
          *(_EX_RUNDOWN_REF **)(a1 + 88),
          a2 + 8,
          0);
  if ( !v10 )
  {
    *((_WORD *)*v11 + 33) = 130;
    *((_DWORD *)*v11 + 22) = 24;
    v12 = HeapAlloc(*(HANDLE *)(a1 + 320), 0x464B4248u, *((unsigned int *)*v11 + 22));
    (*v11)[12] = v12;
    if ( v12 )
    {
      memset((*v11)[12], 0, *((unsigned int *)*v11 + 22));
      v13 = (*v11)[12];
      *v13 = v9;
      v13[1] = v5;
      v13[2] = *(_QWORD *)(a2[10] + 96LL);
      v10 = ParseFieldList(a1, a2[5], *v11, *(_DWORD *)(a2[10] + 136LL), *(_DWORD *)(*(_QWORD *)(v9 + 96) + 8LL));
      if ( !v10 )
      {
        return v10;
      }
      goto LABEL_11;
    }
    v10 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v15 = 0LL;
    v16 = 13;
    goto LABEL_17;
  }
LABEL_11:
  if ( v9 )
  {
    DereferenceObjectEx(v9);
  }
  if ( v5 )
  {
    DereferenceObjectEx(v5);
  }
  return v10;
}
