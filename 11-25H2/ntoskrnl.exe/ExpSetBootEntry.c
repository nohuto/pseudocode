/*
 * XREFs of ExpSetBootEntry
 * Callers:
 *     NtAddBootEntry
 *     NtModifyBootEntry
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpSafeWcslen
 *     ExpVerifyFilePath
 *     ExpVerifyWindowsOsOptions
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     IoGetEnvironmentVariableEx
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     memmove
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 *     strcmp
 *     swprintf_s
 *     ZwTranslateFilePath
 */

__int64 __fastcall ExpSetBootEntry(int a1, const void *a2, unsigned __int64 a3)
{
  unsigned int i; // r12d
  KPROCESSOR_MODE PreviousMode; // di
  unsigned __int64 v8; // rsi
  __int64 v9; // rbx
  unsigned int v10; // esi
  unsigned __int64 v12; // rcx
  char *Pool2; // rax
  char *v14; // rdi
  unsigned __int64 v15; // r15
  int EnvironmentVariable; // ebx
  _FILE_PATH *v17; // r13
  __int64 v18; // r12
  __int64 v19; // r13
  __int64 v20; // rbx
  char *v21; // rsi
  _FILE_PATH *v22; // r14
  char *v23; // r12
  int v24; // eax
  unsigned __int64 v25; // rdx
  int v26; // r15d
  size_t v27; // r13
  _FILE_PATH *v28; // rsi
  _FILE_PATH *v29; // rcx
  ULONG Length; // eax
  ULONG v31; // eax
  ULONG v32; // esi
  _WORD *v33; // rax
  _WORD *v34; // rbx
  int v35; // ecx
  char *v36; // rbx
  char *v37; // r15
  _FILE_PATH *v38; // r8
  struct _KTHREAD *v39; // rax
  ULONG v40; // [rsp+38h] [rbp-B0h] BYREF
  ULONG OutputFilePathLength; // [rsp+3Ch] [rbp-ACh] BYREF
  PVOID v42; // [rsp+40h] [rbp-A8h]
  ULONG v43; // [rsp+4Ch] [rbp-9Ch] BYREF
  unsigned int v45; // [rsp+54h] [rbp-94h]
  int v46; // [rsp+58h] [rbp-90h]
  int Size[3]; // [rsp+5Ch] [rbp-8Ch]
  int v48; // [rsp+68h] [rbp-80h]
  PVOID P; // [rsp+70h] [rbp-78h]
  PFILE_PATH InputFilePath; // [rsp+78h] [rbp-70h]
  _DWORD *v51; // [rsp+80h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp-50h]
  wchar_t Dst[12]; // [rsp+A0h] [rbp-48h] BYREF

  v51 = (_DWORD *)a3;
  v48 = a1;
  *(_QWORD *)&Size[1] = 0LL;
  i = 0;
  InputFilePath = 0LL;
  v42 = 0LL;
  P = 0LL;
  OutputFilePathLength = 0;
  v43 = 0;
  v40 = 0;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v8 = (unsigned __int64)a2 + 4;
  v9 = 0x7FFFFFFF0000LL;
  if ( PreviousMode )
  {
    if ( v8 >= 0x7FFFFFFF0000LL )
    {
      v8 = 0x7FFFFFFF0000LL;
    }
    v10 = *(_DWORD *)v8;
    v45 = v10;
  }
  else
  {
    v10 = *(_DWORD *)v8;
    v45 = v10;
  }
  if ( v10 < 0x1C )
  {
    return 3221225485LL;
  }
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return 3221225474LL;
  }
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)a2 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v12 = (unsigned __int64)a2 + v10;
    if ( v12 > 0x7FFFFFFF0000LL || v12 < (unsigned __int64)a2 )
    {
      v10 = v45;
    }
    if ( a3 )
    {
      if ( a3 < 0x7FFFFFFF0000LL )
      {
        v9 = a3;
      }
      *(_DWORD *)v9 = *(_DWORD *)v9;
      v10 = v45;
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'rvnE');
  v14 = Pool2;
  *(_QWORD *)&Size[1] = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2, a2, v10);
  v15 = (unsigned __int64)&v14[v10];
  if ( *(_DWORD *)v14 == 1 && (a1 || *((_DWORD *)v14 + 2) <= 0xFFFFu) )
  {
    *((_DWORD *)v14 + 3) &= 0x13u;
    v18 = *((unsigned int *)v14 + 4);
    if ( (v18 & 1) != 0 )
    {
      goto LABEL_36;
    }
    v19 = *((unsigned int *)v14 + 5);
    if ( (v19 & 3) != 0 )
    {
      goto LABEL_36;
    }
    v20 = *((unsigned int *)v14 + 6);
    if ( (unsigned int)v20 > v10 )
    {
      goto LABEL_36;
    }
    v21 = &v14[v20 + 28];
    if ( (unsigned __int64)v21 >= v15 )
    {
      goto LABEL_36;
    }
    if ( (unsigned int)v20 >= 8 && !strcmp(v14 + 28, "WINDOWS") )
    {
      if ( (unsigned int)v20 <= 0x14 )
      {
LABEL_36:
        EnvironmentVariable = -1073741811;
LABEL_88:
        i = 0;
        v17 = 0LL;
        goto LABEL_89;
      }
      EnvironmentVariable = ExpVerifyWindowsOsOptions((__int64)(v14 + 28), v20);
      if ( EnvironmentVariable < 0 )
      {
        goto LABEL_88;
      }
      v46 = 1;
      v22 = (_FILE_PATH *)&v14[*((unsigned int *)v14 + 11) + 28];
    }
    else
    {
      v46 = 0;
      v22 = 0LL;
    }
    v23 = &v14[v18];
    v24 = ExpSafeWcslen(v23, v15);
    if ( v24 == -1 )
    {
      goto LABEL_36;
    }
    Size[0] = 2 * v24 + 2;
    InputFilePath = (PFILE_PATH)&v14[v19];
    EnvironmentVariable = ExpVerifyFilePath(&v14[v19], v25);
    if ( EnvironmentVariable < 0 )
    {
      goto LABEL_88;
    }
    if ( v21 > v23 )
    {
      goto LABEL_36;
    }
    v26 = Size[0];
    v27 = (unsigned int)Size[0];
    v28 = InputFilePath;
    if ( &v23[Size[0]] > (char *)InputFilePath )
    {
      goto LABEL_36;
    }
    if ( InputFilePath->Type == 4 )
    {
      Length = InputFilePath->Length;
      v42 = InputFilePath;
    }
    else
    {
      EnvironmentVariable = ZwTranslateFilePath(InputFilePath, 4u, 0LL, &OutputFilePathLength);
      if ( EnvironmentVariable != -1073741789 )
      {
        goto LABEL_88;
      }
      v29 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputFilePathLength, 'rvnE');
      v42 = v29;
      if ( !v29 )
      {
        EnvironmentVariable = -1073741670;
        i = 0;
        v17 = 0LL;
        goto LABEL_89;
      }
      v40 = OutputFilePathLength;
      EnvironmentVariable = ZwTranslateFilePath(v28, 4u, v29, &v40);
      if ( EnvironmentVariable < 0 )
      {
        goto LABEL_58;
      }
      Length = OutputFilePathLength;
    }
    v31 = Length - 12;
    OutputFilePathLength = v31;
    if ( !v46 || v22->Type == 4 )
    {
      v32 = *((_DWORD *)v14 + 6);
      goto LABEL_56;
    }
    EnvironmentVariable = ZwTranslateFilePath(v22, 4u, 0LL, &v43);
    if ( EnvironmentVariable == -1073741789 )
    {
      v32 = v43 + *((_DWORD *)v14 + 6) - v22->Length;
      v31 = OutputFilePathLength;
LABEL_56:
      Size[0] = v26 + v32 + v31 + 6;
      v33 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)Size[0], 'rvnE');
      v34 = v33;
      P = v33;
      if ( v33 )
      {
        *(_DWORD *)v33 = 0;
        v35 = 0;
        if ( (*((_DWORD *)v14 + 3) & 1) != 0 )
        {
          *(_DWORD *)v33 = 1;
          v35 = 1;
        }
        if ( (*((_DWORD *)v14 + 3) & 0x10) != 0 )
        {
          *(_DWORD *)v33 = v35 | 8;
        }
        v33[2] = OutputFilePathLength;
        memmove(v33 + 3, v23, v27);
        v36 = (char *)v34 + v27 + 6;
        v17 = (_FILE_PATH *)v42;
        memmove(v36, (char *)v42 + 12, OutputFilePathLength);
        v37 = &v36[OutputFilePathLength];
        if ( !v46 || v22->Type == 4 )
        {
          memmove(&v36[OutputFilePathLength], v14 + 28, v32);
        }
        else
        {
          memmove(&v36[OutputFilePathLength], v14 + 28, *((unsigned int *)v14 + 11));
          *((_DWORD *)v37 + 3) = v32;
          v38 = (_FILE_PATH *)&v37[*((unsigned int *)v14 + 11)];
          v40 = v43;
          EnvironmentVariable = ZwTranslateFilePath(v22, 4u, v38, &v43);
          if ( EnvironmentVariable )
          {
            i = 0;
            goto LABEL_89;
          }
        }
        v39 = KeGetCurrentThread();
        --v39->KernelApcDisable;
        ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
        if ( v48 )
        {
          for ( i = 0; i <= 0xFFFF; ++i )
          {
            swprintf_s(Dst, 9uLL, L"Boot%04x", i);
            v40 = 0;
            EnvironmentVariable = IoGetEnvironmentVariableEx(Dst, (__int64)&EfiBootVariablesGuid, 0LL, (int *)&v40, 0LL);
            if ( EnvironmentVariable == -1073741568 && ((2 * ((i | (2 * i)) & 0xC4444444)) & i) != 0 )
            {
              swprintf_s(Dst, 9uLL, L"Boot%04X", i);
              v40 = 0;
              EnvironmentVariable = IoGetEnvironmentVariableEx(
                                      Dst,
                                      (__int64)&EfiBootVariablesGuid,
                                      0LL,
                                      (int *)&v40,
                                      0LL);
            }
            if ( EnvironmentVariable == -1073741568 )
            {
              v14 = *(char **)&Size[1];
              goto LABEL_86;
            }
            if ( EnvironmentVariable && EnvironmentVariable != -1073741789 )
            {
              goto LABEL_80;
            }
          }
          EnvironmentVariable = -1073741670;
LABEL_80:
          v14 = *(char **)&Size[1];
        }
        else
        {
          v14 = *(char **)&Size[1];
          i = *(_DWORD *)(*(_QWORD *)&Size[1] + 8LL);
          swprintf_s(Dst, 9uLL, L"Boot%04X", i);
          v40 = 0;
          EnvironmentVariable = IoGetEnvironmentVariableEx(Dst, (__int64)&EfiBootVariablesGuid, 0LL, (int *)&v40, 0LL);
          if ( EnvironmentVariable == -1073741568
            && ((2 * ((*((_DWORD *)v14 + 2) | (2 * *((_DWORD *)v14 + 2))) & 0xC4444444)) & *((_DWORD *)v14 + 2)) != 0 )
          {
            swprintf_s(Dst, 9uLL, L"Boot%04x");
            v40 = 0;
            EnvironmentVariable = IoGetEnvironmentVariableEx(Dst, (__int64)&EfiBootVariablesGuid, 0LL, (int *)&v40, 0LL);
          }
          if ( !EnvironmentVariable || EnvironmentVariable == -1073741789 )
          {
LABEL_86:
            EnvironmentVariable = IoSetEnvironmentVariableEx(
                                    Dst,
                                    (__int64)&EfiBootVariablesGuid,
                                    (__int64)P,
                                    Size[0],
                                    1);
          }
        }
        ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
        KeLeaveCriticalRegion();
        goto LABEL_89;
      }
      EnvironmentVariable = -1073741670;
    }
LABEL_58:
    i = 0;
    goto LABEL_28;
  }
  EnvironmentVariable = -1073741811;
LABEL_28:
  v17 = (_FILE_PATH *)v42;
LABEL_89:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v17 && v17 != InputFilePath )
  {
    ExFreePoolWithTag(v17, 0);
  }
  ExFreePoolWithTag(v14, 0);
  if ( v48 && v51 && EnvironmentVariable >= 0 )
  {
    *v51 = i;
  }
  return (unsigned int)EnvironmentVariable;
}
