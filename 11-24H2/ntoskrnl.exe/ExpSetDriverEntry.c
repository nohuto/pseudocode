/*
 * XREFs of ExpSetDriverEntry
 * Callers:
 *     NtAddDriverEntry
 *     NtModifyDriverEntry
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpSafeWcslen
 *     ExpVerifyFilePath
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     IoGetEnvironmentVariableEx
 *     IoSetEnvironmentVariableEx
 *     KeLeaveCriticalRegion
 *     memmove
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 *     swprintf_s
 *     ZwTranslateFilePath
 */

__int64 __fastcall ExpSetDriverEntry(int a1, const void *a2, unsigned int *a3)
{
  unsigned int i; // r15d
  _FILE_PATH *v5; // r13
  _FILE_PATH *v6; // r12
  KPROCESSOR_MODE PreviousMode; // si
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // edi
  unsigned __int64 v12; // rcx
  size_t v13; // rbx
  _DWORD *Pool2; // rax
  _DWORD *v15; // rdi
  int EnvironmentVariable; // ebx
  __int64 v17; // rax
  char *v18; // rsi
  int v19; // eax
  unsigned __int64 v20; // rdx
  __int64 v21; // r8
  size_t v22; // r12
  _FILE_PATH *v23; // rcx
  ULONG Length; // eax
  _FILE_PATH *v25; // rbx
  char *v26; // rdi
  struct _KTHREAD *v27; // rax
  ULONG v28[2]; // [rsp+34h] [rbp-A4h] BYREF
  ULONG OutputFilePathLength; // [rsp+3Ch] [rbp-9Ch] BYREF
  _FILE_PATH *v30; // [rsp+40h] [rbp-98h]
  unsigned int v32; // [rsp+4Ch] [rbp-8Ch]
  int v33; // [rsp+50h] [rbp-88h]
  unsigned int v34; // [rsp+54h] [rbp-84h]
  PVOID v35; // [rsp+58h] [rbp-80h]
  PVOID P; // [rsp+60h] [rbp-78h]
  unsigned int *v37; // [rsp+68h] [rbp-70h]
  struct _KTHREAD *CurrentThread; // [rsp+80h] [rbp-58h]
  wchar_t Dst[12]; // [rsp+88h] [rbp-50h] BYREF

  v37 = a3;
  v33 = a1;
  v35 = 0LL;
  i = 0;
  v5 = 0LL;
  v6 = 0LL;
  v30 = 0LL;
  P = 0LL;
  OutputFilePathLength = 0;
  v28[0] = 0;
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
    v32 = v10;
  }
  else
  {
    v10 = *(_DWORD *)v8;
    v32 = v10;
  }
  if ( v10 < 0x14 )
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
      v10 = v32;
    }
    if ( v37 )
    {
      if ( (unsigned __int64)v37 < 0x7FFFFFFF0000LL )
      {
        v9 = (__int64)v37;
      }
      *(_DWORD *)v9 = *(_DWORD *)v9;
      v10 = v32;
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
  }
  v13 = v10;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'rvnE');
  v15 = Pool2;
  v35 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2, a2, v13);
  if ( *v15 == 1 && (v33 || v15[2] <= 0xFFFFu) )
  {
    v17 = (unsigned int)v15[3];
    if ( (v17 & 1) == 0 && (v15[4] & 3) == 0 )
    {
      v18 = (char *)v15 + v17;
      v19 = ExpSafeWcslen((_DWORD *)((char *)v15 + v17), (unsigned __int64)v15 + v13);
      if ( v19 != -1 )
      {
        v22 = (unsigned int)(2 * v19 + 2);
        v5 = (_FILE_PATH *)((char *)v15 + v21);
        EnvironmentVariable = ExpVerifyFilePath((_DWORD *)((char *)v15 + v21), v20);
        if ( EnvironmentVariable < 0 )
        {
LABEL_63:
          v6 = v30;
          goto LABEL_64;
        }
        if ( &v18[v22] > (char *)v5 )
        {
          EnvironmentVariable = -1073741811;
          goto LABEL_63;
        }
        if ( v5->Type == 4 )
        {
          Length = v5->Length;
          v25 = v5;
          v30 = v5;
        }
        else
        {
          EnvironmentVariable = ZwTranslateFilePath(v5, 4u, 0LL, &OutputFilePathLength);
          if ( EnvironmentVariable != -1073741789 )
          {
            goto LABEL_63;
          }
          v23 = (_FILE_PATH *)ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputFilePathLength, 'rvnE');
          v30 = v23;
          if ( !v23 )
          {
            EnvironmentVariable = -1073741670;
            v6 = 0LL;
            goto LABEL_64;
          }
          v28[0] = OutputFilePathLength;
          EnvironmentVariable = ZwTranslateFilePath(v5, 4u, v23, v28);
          if ( EnvironmentVariable < 0 )
          {
            goto LABEL_63;
          }
          Length = OutputFilePathLength;
          v25 = v30;
        }
        OutputFilePathLength = Length - 12;
        v34 = v22 + 6 + Length - 12;
        P = ExAllocatePool2(POOL_FLAG_NON_PAGED, v34, 'rvnE');
        if ( P )
        {
          v26 = (char *)P;
          *((_WORD *)P + 2) = OutputFilePathLength;
          memmove(v26 + 6, v18, v22);
          memmove(&v26[v22 + 6], v25->FilePath, OutputFilePathLength);
          v27 = KeGetCurrentThread();
          --v27->KernelApcDisable;
          ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
          if ( v33 )
          {
            for ( i = 0; i <= 0xFFFF; ++i )
            {
              swprintf_s(Dst, 0xBuLL, L"Driver%04x", i);
              v28[0] = 0;
              EnvironmentVariable = IoGetEnvironmentVariableEx(
                                      Dst,
                                      (__int64)&EfiDriverVariablesGuid,
                                      0LL,
                                      (int *)v28,
                                      0LL);
              if ( EnvironmentVariable == -1073741568 && ((2 * ((i | (2 * i)) & 0xC4444444)) & i) != 0 )
              {
                swprintf_s(Dst, 0xBuLL, L"Driver%04X", i);
                v28[0] = 0;
                EnvironmentVariable = IoGetEnvironmentVariableEx(
                                        Dst,
                                        (__int64)&EfiDriverVariablesGuid,
                                        0LL,
                                        (int *)v28,
                                        0LL);
              }
              if ( EnvironmentVariable == -1073741568 )
              {
                v15 = v35;
                goto LABEL_61;
              }
              if ( EnvironmentVariable && EnvironmentVariable != -1073741789 )
              {
                goto LABEL_55;
              }
            }
            EnvironmentVariable = -1073741670;
LABEL_55:
            v15 = v35;
          }
          else
          {
            v15 = v35;
            i = *((_DWORD *)v35 + 2);
            swprintf_s(Dst, 0xBuLL, L"Driver%04X", i);
            v28[0] = 0;
            EnvironmentVariable = IoGetEnvironmentVariableEx(
                                    Dst,
                                    (__int64)&EfiDriverVariablesGuid,
                                    0LL,
                                    (int *)v28,
                                    0LL);
            if ( EnvironmentVariable == -1073741568 && ((2 * ((v15[2] | (2 * v15[2])) & 0xC4444444)) & v15[2]) != 0 )
            {
              swprintf_s(Dst, 0xBuLL, L"Driver%04x");
              v28[0] = 0;
              EnvironmentVariable = IoGetEnvironmentVariableEx(
                                      Dst,
                                      (__int64)&EfiDriverVariablesGuid,
                                      0LL,
                                      (int *)v28,
                                      0LL);
            }
            if ( !EnvironmentVariable || EnvironmentVariable == -1073741789 )
            {
LABEL_61:
              EnvironmentVariable = IoSetEnvironmentVariableEx(
                                      Dst,
                                      (__int64)&EfiDriverVariablesGuid,
                                      (__int64)P,
                                      v34,
                                      1);
            }
          }
          ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
          KeLeaveCriticalRegion();
        }
        else
        {
          EnvironmentVariable = -1073741670;
        }
        goto LABEL_63;
      }
    }
  }
  EnvironmentVariable = -1073741811;
LABEL_64:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v6 && v6 != v5 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  ExFreePoolWithTag(v15, 0);
  if ( v33 && v37 && EnvironmentVariable >= 0 )
  {
    *v37 = i;
  }
  return (unsigned int)EnvironmentVariable;
}
