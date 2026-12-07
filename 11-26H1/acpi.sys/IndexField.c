/*
 * XREFs of IndexField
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

__int64 __fastcall IndexField(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdi
  __int64 v6; // rdx
  _BYTE *v7; // rcx
  unsigned int NameSpaceObject; // eax
  __int64 v9; // r15
  unsigned int v10; // ebx
  const void *v12; // rdx
  unsigned int v13; // ecx
  _QWORD ***v14; // r14
  _QWORD *v15; // rax
  __int64 *v16; // rcx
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
    goto LABEL_6;
  }
  v10 = GetNameSpaceObject(*(_BYTE **)(a2[10] + 72LL), *(_QWORD *)(a1 + 80), &v17, 0x80000000);
  if ( v10 )
  {
    goto LABEL_5;
  }
  if ( *(_WORD *)(v9 + 66) != 5 )
  {
    v10 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(a1, -1072431095);
    PrintDebugMessage(0x40u, *(const void **)(a2[10] + 32LL), 0LL, 0LL, 0LL);
LABEL_5:
    v5 = v17;
    goto LABEL_6;
  }
  v5 = v17;
  if ( *(_WORD *)(v17 + 66) == 5 )
  {
    v14 = (_QWORD ***)(a2 + 8);
    v10 = CreateNameSpaceObject(
            *(void **)(a1 + 320),
            0LL,
            *(_QWORD *)(a1 + 80),
            *(_EX_RUNDOWN_REF **)(a1 + 88),
            a2 + 8,
            0);
    if ( v10 )
    {
      goto LABEL_6;
    }
    *((_WORD *)*v14 + 33) = 132;
    *((_DWORD *)*v14 + 22) = 16;
    v15 = HeapAlloc(*(HANDLE *)(a1 + 320), 0x46584948u, *((unsigned int *)*v14 + 22));
    (*v14)[12] = v15;
    if ( v15 )
    {
      memset((*v14)[12], 0, *((unsigned int *)*v14 + 22));
      v16 = (*v14)[12];
      *v16 = v9;
      v16[1] = v5;
      v10 = ParseFieldList(a1, a2[5], *v14, *(_DWORD *)(a2[10] + 96LL), 0xFFFFFFFF);
      if ( !v10 )
      {
        return v10;
      }
      goto LABEL_6;
    }
    v10 = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v12 = 0LL;
    v13 = 63;
  }
  else
  {
    v10 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(a1, -1072431095);
    v12 = *(const void **)(a2[10] + 72LL);
    v13 = 62;
  }
  PrintDebugMessage(v13, v12, 0LL, 0LL, 0LL);
LABEL_6:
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
