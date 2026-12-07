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
  const char *v3; // r12
  void *v4; // r14
  int v5; // ebx
  __int64 v6; // r13
  ULONG_PTR v9; // rdi
  __int64 v10; // rcx
  int v11; // eax
  const char *v12; // rbp
  int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rbx
  __int64 v16; // r14
  char *Pool2; // rax
  char *v18; // rbp
  unsigned int v19; // ecx
  __int64 v20; // r10
  __int64 v21; // r11
  char *v22; // rax
  int NameSpaceObject; // eax
  __int64 v24; // rdx
  void *v25; // r8
  _QWORD *v26; // rcx
  __int64 v28; // rbx
  int v29; // eax
  void *v30; // [rsp+38h] [rbp-40h]
  const char *pszSrc; // [rsp+88h] [rbp+10h]
  unsigned int v32; // [rsp+90h] [rbp+18h]
  __int64 v33; // [rsp+98h] [rbp+20h] BYREF

  v33 = 0LL;
  v3 = 0LL;
  v4 = (void *)a2[4];
  v5 = (int)a3;
  v6 = a2[5];
  v30 = v4;
  if ( (_DWORD)a3 )
  {
    v9 = 1LL;
    goto LABEL_44;
  }
  if ( (gdwfAMLIInit & 2) != 0 )
  {
    PrintDebugMessage(0x10u, 0LL, 0LL, 0LL, 0LL);
    AMLIDebugger(v10);
  }
  if ( *(_DWORD *)(v6 + 76) < 4u )
  {
    v12 = "\\";
  }
  else
  {
    v11 = ValidateArgTypes(BugCheckParameter2, *(_QWORD *)(v6 + 80) + 120LL, 0, "Z");
    v5 = v11;
    if ( v11 )
    {
      LogError(v11);
      AcpiDiagTraceAmlError(BugCheckParameter2, v5);
      PrintDebugMessage(0x94u, 0LL, 0LL, 0LL, 0LL);
      v9 = 5LL;
      goto LABEL_44;
    }
    v12 = *(const char **)(*(_QWORD *)(v6 + 80) + 152LL);
  }
  pszSrc = v12;
  if ( *(_DWORD *)(v6 + 76) >= 5u )
  {
    v13 = ValidateArgTypes(BugCheckParameter2, *(_QWORD *)(v6 + 80) + 160LL, 0, "Z");
    v5 = v13;
    if ( v13 )
    {
      LogError(v13);
      AcpiDiagTraceAmlError(BugCheckParameter2, v5);
      PrintDebugMessage(0x94u, 0LL, 0LL, 0LL, 0LL);
      v9 = 6LL;
      goto LABEL_44;
    }
    v3 = *(const char **)(*(_QWORD *)(v6 + 80) + 192LL);
  }
  v14 = *(_DWORD *)(v6 + 76);
  if ( v14 >= 5 && v3 && *v3 )
  {
    if ( v14 < 6 )
    {
      v5 = -1072431098;
      LogError(-1072431098);
      AcpiDiagTraceAmlError(BugCheckParameter2, -1072431098);
      PrintDebugMessage(0x96u, 0LL, 0LL, 0LL, 0LL);
      v9 = 7LL;
      goto LABEL_44;
    }
    v15 = -1LL;
    if ( ((*v3 - 92) & 0xFD) != 0 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( v12[v16] );
      do
      {
        ++v15;
      }
      while ( v3[v15] );
      v32 = v16 + v15 + 2;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v32, 'IlmA');
      v18 = Pool2;
      if ( !Pool2 )
      {
        v5 = -1073741670;
        LogError(-1073741670);
        AcpiDiagTraceAmlError(BugCheckParameter2, -1073741670);
        v19 = 86;
LABEL_25:
        PrintDebugMessage(v19, 0LL, 0LL, 0LL, 0LL);
        *(_WORD *)(a2[6] + 2LL) = 1;
        v9 = 4LL;
        *(_QWORD *)(a2[6] + 16LL) = 0LL;
        goto LABEL_44;
      }
      RtlStringCchCopyNA(Pool2, (unsigned int)(v16 + v15 + 2), pszSrc, (unsigned int)v16);
      if ( *(_BYTE *)(v20 + v21 - 1) != 92 )
      {
        v18[v20] = 46;
        LODWORD(v16) = v16 + 1;
      }
      RtlStringCchCopyNA(&v18[(unsigned int)v16], v32 - (unsigned int)v16, v3, (unsigned int)v15);
      v18[(unsigned int)(v16 + v15)] = 0;
    }
    else
    {
      do
      {
        ++v15;
      }
      while ( v3[v15] );
      v22 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v15 + 1), 'IlmA');
      v18 = v22;
      if ( !v22 )
      {
        v5 = -1073741670;
        LogError(-1073741670);
        AcpiDiagTraceAmlError(BugCheckParameter2, -1073741670);
        v19 = 92;
        goto LABEL_25;
      }
      RtlStringCchCopyNA(v22, (unsigned int)(v15 + 1), v3, (unsigned int)v15);
    }
    NameSpaceObject = GetNameSpaceObject(v18, *(_QWORD *)(BugCheckParameter2 + 80), &v33, 0x80000000);
    v5 = NameSpaceObject;
    if ( NameSpaceObject )
    {
      LogError(NameSpaceObject);
      AcpiDiagTraceAmlError(BugCheckParameter2, v5);
      PrintDebugMessage(0x5Cu, v18, 0LL, 0LL, 0LL);
      *(_WORD *)(a2[6] + 2LL) = 1;
      v9 = 2LL;
LABEL_43:
      *(_QWORD *)(a2[6] + 16LL) = 0LL;
LABEL_44:
      KeBugCheckEx(0xA5u, 0x15uLL, BugCheckParameter2, v9, v5);
    }
    if ( v33 == gpnsNameSpaceRoot )
    {
      LogError(0);
      AcpiDiagTraceAmlError(BugCheckParameter2, 0);
      PrintDebugMessage(0x61u, 0LL, 0LL, 0LL, 0LL);
      *(_WORD *)(a2[6] + 2LL) = 1;
      *(_QWORD *)(a2[6] + 16LL) = 0LL;
    }
    else
    {
      v28 = v33 + 64;
      FreeObjData(v33 + 64, v24, v25);
      v29 = DupObjData(gpheapGlobal, v28, *(_QWORD *)(v6 + 80) + 200LL);
      v5 = v29;
      if ( v29 )
      {
        LogError(v29);
        AcpiDiagTraceAmlError(BugCheckParameter2, v5);
        PrintDebugMessage(0x58u, 0LL, 0LL, 0LL, 0LL);
        *(_WORD *)(a2[6] + 2LL) = 1;
        v9 = 3LL;
        goto LABEL_43;
      }
    }
    ExFreePoolWithTag(v18, 0);
    v4 = v30;
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  v26 = *(_QWORD **)(BugCheckParameter2 + 416);
  *(_QWORD *)(BugCheckParameter2 + 416) = v26[1];
  HeapFree(v26, (DWORD)a2, a3);
  return (unsigned int)v5;
}
