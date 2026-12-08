/*
 * XREFs of LoadTable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     DereferenceObjectEx
 *     GetNameSpaceObject
 *     LoadDDB
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     PushPost
 *     ValidateArgTypes
 */

__int64 __fastcall LoadTable(char *Entry, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r12
  unsigned int v6; // ebx
  __int64 v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned __int64 v10; // rdx
  unsigned int v11; // ecx
  const void *v12; // rdx
  unsigned int v13; // r15d
  unsigned int v14; // edi
  const void *v15; // rdi
  int v16; // eax
  unsigned int v17; // ecx
  char *v18; // r13
  int v19; // eax
  _DWORD *Pool2; // r15
  int v21; // eax
  int DDB; // edi
  unsigned int v23; // ecx
  int NameSpaceObject; // eax
  char *v25; // rdx
  unsigned int v26; // ecx
  int v27; // eax
  const void *v29; // [rsp+30h] [rbp-20h]
  const void *v30; // [rsp+38h] [rbp-18h]
  const void *v31; // [rsp+40h] [rbp-10h]
  SIZE_T NumberOfBytes; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v33; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a2 + 80);
  v4 = 0LL;
  v34 = 0LL;
  v6 = ValidateArgTypes((__int64)Entry, v3, 0, (__int64)"ZZZ");
  if ( v6 )
  {
    return v6;
  }
  v7 = *(_QWORD *)(a2 + 80);
  LODWORD(NumberOfBytes) = 0;
  v8 = *(_DWORD *)(v7 + 24) - 1;
  v9 = v8;
  if ( v8 > 4 )
  {
    v6 = -1072431098;
    LogError(-1072431098);
    AcpiDiagTraceAmlError((__int64)Entry, -1072431098);
    v10 = v9;
    v11 = 100;
LABEL_4:
    PrintDebugMessage(v11, (const void *)v10, 0LL, 0LL, 0LL);
    return v6;
  }
  v12 = *(const void **)(v7 + 32);
  v31 = v12;
  v13 = *(_DWORD *)(v7 + 64) - 1;
  v33 = 0;
  memmove(&v33, v12, v8);
  if ( v13 > 6 )
  {
    v6 = -1072431098;
    LogError(-1072431098);
    AcpiDiagTraceAmlError((__int64)Entry, -1072431098);
    v10 = v13;
    v11 = 96;
    goto LABEL_4;
  }
  v14 = *(_DWORD *)(v7 + 104) - 1;
  if ( v14 > 8 )
  {
    v6 = -1072431098;
    LogError(-1072431098);
    AcpiDiagTraceAmlError((__int64)Entry, -1072431098);
    v10 = v14;
LABEL_9:
    v11 = 101;
    goto LABEL_4;
  }
  v15 = *(const void **)(v7 + 72);
  v30 = v15;
  v29 = *(const void **)(v7 + 112);
  if ( *(_DWORD *)(a2 + 76) < 4u )
  {
    v18 = "\\";
LABEL_15:
    if ( *(_DWORD *)(a2 + 76) >= 5u )
    {
      v19 = ValidateArgTypes((__int64)Entry, v7 + 160, 0, (__int64)"Z");
      v6 = v19;
      if ( v19 )
      {
        LogError(v19);
        AcpiDiagTraceAmlError((__int64)Entry, v6);
        v17 = 98;
        goto LABEL_18;
      }
      if ( *(_DWORD *)(a2 + 76) < 6u )
      {
        v6 = -1072431098;
        LogError(-1072431098);
        AcpiDiagTraceAmlError((__int64)Entry, -1072431098);
        v10 = 0LL;
        goto LABEL_9;
      }
    }
    Pool2 = 0LL;
    if ( !ghMapTable )
    {
      LogError(-1072431098);
      AcpiDiagTraceAmlError((__int64)Entry, -1072431098);
      PrintDebugMessage(0x5Eu, 0LL, 0LL, 0LL, 0LL);
      DDB = -1072431098;
      goto LABEL_39;
    }
    v21 = ghMapTable(v33, v15, v29, 0LL, &NumberOfBytes);
    DDB = v21;
    if ( v21 != -1073741789 )
    {
      if ( v21 == -1073741275 )
      {
        DDB = -1073741772;
      }
      goto LABEL_39;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'BlmA');
    if ( !Pool2 )
    {
      LogError(-1073741670);
      AcpiDiagTraceAmlError((__int64)Entry, -1073741670);
      v23 = 87;
LABEL_25:
      PrintDebugMessage(v23, 0LL, 0LL, 0LL, 0LL);
LABEL_39:
      LogError(DDB);
      AcpiDiagTraceAmlError((__int64)Entry, DDB);
      PrintDebugMessage(0x59u, v31, v30, v29, 0LL);
      *(_WORD *)(*(_QWORD *)(a2 + 88) + 2LL) = 1;
      *(_QWORD *)(*(_QWORD *)(a2 + 88) + 16LL) = 0LL;
      goto LABEL_40;
    }
    if ( ghMapTable )
    {
      DDB = ghMapTable(v33, v30, v29, Pool2, &NumberOfBytes);
      if ( !DDB )
      {
        NameSpaceObject = GetNameSpaceObject(v18, *((_QWORD *)Entry + 10), &v34, 0x80000000);
        DDB = NameSpaceObject;
        if ( NameSpaceObject )
        {
          LogError(NameSpaceObject);
          AcpiDiagTraceAmlError((__int64)Entry, DDB);
          v25 = v18;
          v26 = 93;
        }
        else
        {
          v27 = PushPost((__int64)Entry, (__int64)ProcessLoadTable, (__int64)Pool2, a2, *(_QWORD *)(a2 + 88));
          DDB = v27;
          if ( !v27 )
          {
            DDB = LoadDDB(Entry, Pool2, v34, *(_QWORD *)(a2 + 88));
            DereferenceObjectEx(v34);
LABEL_40:
            v6 = DDB;
            if ( DDB && Pool2 )
            {
              ExFreePoolWithTag(Pool2, 0);
            }
            goto LABEL_43;
          }
          LogError(v27);
          AcpiDiagTraceAmlError((__int64)Entry, DDB);
          v25 = 0LL;
          v26 = 90;
        }
        PrintDebugMessage(v26, v25, 0LL, 0LL, 0LL);
        v4 = v34;
        goto LABEL_40;
      }
    }
    else
    {
      DDB = -1072431098;
    }
    LogError(-1072431098);
    AcpiDiagTraceAmlError((__int64)Entry, -1072431098);
    v23 = 91;
    goto LABEL_25;
  }
  v16 = ValidateArgTypes((__int64)Entry, v7 + 120, 0, (__int64)"Z");
  v6 = v16;
  if ( !v16 )
  {
    v7 = *(_QWORD *)(a2 + 80);
    v18 = *(char **)(v7 + 152);
    goto LABEL_15;
  }
  LogError(v16);
  AcpiDiagTraceAmlError((__int64)Entry, v6);
  v17 = 99;
LABEL_18:
  PrintDebugMessage(v17, 0LL, 0LL, 0LL, 0LL);
LABEL_43:
  if ( v4 )
  {
    DereferenceObjectEx(v4);
  }
  return v6;
}
