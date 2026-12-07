/*
 * XREFs of ProcessLoadTable
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     AMLIDebugger
 *     DupObjData
 *     FreeObjData
 *     GetNameSpaceObject
 *     HeapFree
 *     LogError
 *     PrintDebugMessage
 *     RtlStringCchCopyNA
 *     ValidateArgTypes
 */

__int64 __fastcall ProcessLoadTable(ULONG_PTR BugCheckParameter2, _QWORD *a2, void *a3)
{
  int v3; // ebx
  ULONG_PTR v6; // rdi
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // eax
  const char *v10; // rbp
  const char *v11; // r12
  int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // rbx
  __int64 v15; // r14
  char *Pool2; // rax
  char *v17; // rbp
  unsigned int v18; // ecx
  __int64 v19; // r10
  __int64 v20; // r11
  char *v21; // rax
  int NameSpaceObject; // eax
  unsigned __int64 v23; // rdx
  void *v24; // r8
  __int64 v25; // rbx
  _QWORD *v26; // rcx
  int v28; // eax
  PVOID P; // [rsp+38h] [rbp-40h]
  const char *pszSrc; // [rsp+88h] [rbp+10h]
  unsigned int v31; // [rsp+90h] [rbp+18h]
  __int64 v32; // [rsp+98h] [rbp+20h] BYREF

  v3 = (int)a3;
  v32 = 0LL;
  if ( (_DWORD)a3 )
  {
    v6 = 1LL;
    goto LABEL_45;
  }
  v7 = a2[5];
  P = (PVOID)a2[4];
  if ( (gdwfAMLIInit & 2) != 0 )
  {
    PrintDebugMessage(0x10u, 0LL, 0LL, 0LL, 0LL);
    AMLIDebugger(v8);
  }
  if ( *(_DWORD *)(v7 + 76) < 4u )
  {
    v10 = "\\";
  }
  else
  {
    v9 = ValidateArgTypes(BugCheckParameter2, *(_QWORD *)(v7 + 80) + 120LL, 0, (__int64)"Z");
    v3 = v9;
    if ( v9 )
    {
      LogError(v9);
      AcpiDiagTraceAmlError(BugCheckParameter2, v3);
      PrintDebugMessage(0x94u, 0LL, 0LL, 0LL, 0LL);
      v6 = 5LL;
      goto LABEL_45;
    }
    v10 = *(const char **)(*(_QWORD *)(v7 + 80) + 152LL);
  }
  pszSrc = v10;
  v11 = 0LL;
  if ( *(_DWORD *)(v7 + 76) >= 5u )
  {
    v12 = ValidateArgTypes(BugCheckParameter2, *(_QWORD *)(v7 + 80) + 160LL, 0, (__int64)"Z");
    v3 = v12;
    if ( v12 )
    {
      LogError(v12);
      AcpiDiagTraceAmlError(BugCheckParameter2, v3);
      PrintDebugMessage(0x94u, 0LL, 0LL, 0LL, 0LL);
      v6 = 6LL;
      goto LABEL_45;
    }
    v11 = *(const char **)(*(_QWORD *)(v7 + 80) + 192LL);
  }
  v13 = *(_DWORD *)(v7 + 76);
  if ( v13 >= 5 && v11 && *v11 )
  {
    if ( v13 < 6 )
    {
      v3 = -1072431098;
      LogError(-1072431098);
      AcpiDiagTraceAmlError(BugCheckParameter2, -1072431098);
      PrintDebugMessage(0x96u, 0LL, 0LL, 0LL, 0LL);
      v6 = 7LL;
      goto LABEL_45;
    }
    v14 = -1LL;
    if ( ((*v11 - 92) & 0xFD) != 0 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( v10[v15] );
      do
      {
        ++v14;
      }
      while ( v11[v14] );
      v31 = v15 + v14 + 2;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v31, 'IlmA');
      v17 = Pool2;
      if ( !Pool2 )
      {
        v3 = -1073741670;
        LogError(-1073741670);
        AcpiDiagTraceAmlError(BugCheckParameter2, -1073741670);
        v18 = 86;
LABEL_25:
        PrintDebugMessage(v18, 0LL, 0LL, 0LL, 0LL);
        *(_WORD *)(a2[6] + 2LL) = 1;
        v6 = 4LL;
        *(_QWORD *)(a2[6] + 16LL) = 0LL;
        goto LABEL_45;
      }
      RtlStringCchCopyNA(Pool2, (unsigned int)(v15 + v14 + 2), pszSrc, (unsigned int)v15);
      if ( *(_BYTE *)(v19 + v20 - 1) != 92 )
      {
        v17[v19] = 46;
        LODWORD(v15) = v15 + 1;
      }
      RtlStringCchCopyNA(&v17[(unsigned int)v15], v31 - (unsigned int)v15, v11, (unsigned int)v14);
      v17[(unsigned int)(v15 + v14)] = 0;
    }
    else
    {
      do
      {
        ++v14;
      }
      while ( v11[v14] );
      v21 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v14 + 1), 'IlmA');
      v17 = v21;
      if ( !v21 )
      {
        v3 = -1073741670;
        LogError(-1073741670);
        AcpiDiagTraceAmlError(BugCheckParameter2, -1073741670);
        v18 = 92;
        goto LABEL_25;
      }
      RtlStringCchCopyNA(v21, (unsigned int)(v14 + 1), v11, (unsigned int)v14);
    }
    NameSpaceObject = GetNameSpaceObject(v17, *(_QWORD *)(BugCheckParameter2 + 80), &v32, 0x80000000);
    v3 = NameSpaceObject;
    if ( NameSpaceObject )
    {
      LogError(NameSpaceObject);
      AcpiDiagTraceAmlError(BugCheckParameter2, v3);
      PrintDebugMessage(0x5Cu, v17, 0LL, 0LL, 0LL);
      *(_WORD *)(a2[6] + 2LL) = 1;
      v6 = 2LL;
      *(_QWORD *)(a2[6] + 16LL) = 0LL;
      goto LABEL_45;
    }
    v25 = v32;
    if ( v32 == gpnsNameSpaceRoot )
    {
      LogError(0);
      AcpiDiagTraceAmlError(BugCheckParameter2, 0);
      PrintDebugMessage(0x61u, 0LL, 0LL, 0LL, 0LL);
      *(_WORD *)(a2[6] + 2LL) = 1;
      *(_QWORD *)(a2[6] + 16LL) = 0LL;
    }
    else
    {
      FreeObjData(v32 + 64, v23, v24);
      v28 = DupObjData(gpheapGlobal, v25 + 64, *(_QWORD *)(v7 + 80) + 200LL);
      v3 = v28;
      if ( v28 )
      {
        LogError(v28);
        AcpiDiagTraceAmlError(BugCheckParameter2, v3);
        PrintDebugMessage(0x58u, 0LL, 0LL, 0LL, 0LL);
        *(_WORD *)(a2[6] + 2LL) = 1;
        v6 = 3LL;
        *(_QWORD *)(a2[6] + 16LL) = 0LL;
LABEL_45:
        KeBugCheckEx(0xA5u, 0x15uLL, BugCheckParameter2, v6, v3);
      }
    }
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v26 = *(_QWORD **)(BugCheckParameter2 + 416);
  *(_QWORD *)(BugCheckParameter2 + 416) = v26[1];
  HeapFree(v26, (DWORD)a2, a3);
  return 0LL;
}
