/*
 * XREFs of NtEnumerateBootEntries
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExLockUserBuffer
 *     ExpIsDevicePathForRemovableMedia
 *     ExpSafeWcslen
 *     ExpTranslateBootEntryNameToId
 *     ExpVerifyFilePath
 *     ExpVerifyWindowsOsOptions
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoEnumerateEnvironmentVariablesEx
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 *     strcmp
 */

NTSTATUS NtEnumerateBootEntries(PVOID Buffer, PULONG BufferLength)
{
  PULONG v2; // r12
  KPROCESSOR_MODE PreviousMode; // si
  unsigned int v5; // ebx
  __int64 v6; // rcx
  NTSTATUS result; // eax
  int *v8; // r14
  NTSTATUS v9; // r13d
  struct _KTHREAD *v10; // rax
  unsigned int *Pool2; // rax
  unsigned int *v12; // r15
  unsigned int v13; // esi
  NTSTATUS v14; // edi
  unsigned int *v15; // r12
  unsigned __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // r13d
  unsigned int v20; // eax
  __int64 v21; // r8
  size_t v22; // r9
  unsigned int v23; // esi
  unsigned int v24; // eax
  char *v25; // rdx
  unsigned int v26; // r13d
  unsigned __int64 v27; // rax
  int v28; // ecx
  int *v29; // rsi
  int v30; // eax
  BOOL v31; // r8d
  unsigned int v32; // edx
  int v33; // eax
  BOOL v34; // eax
  BOOL v35; // r8d
  unsigned int v36; // ecx
  unsigned int v37; // eax
  int v38; // edx
  _DWORD *v39; // rcx
  char *v40; // rax
  _BYTE *v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // ecx
  unsigned int v44; // eax
  unsigned int NumberOfBytes; // [rsp+30h] [rbp-D8h] BYREF
  KPROCESSOR_MODE NumberOfBytes_4; // [rsp+34h] [rbp-D4h]
  int v47; // [rsp+38h] [rbp-D0h]
  unsigned int v48; // [rsp+3Ch] [rbp-CCh]
  BOOL v49; // [rsp+40h] [rbp-C8h]
  unsigned int v50; // [rsp+44h] [rbp-C4h]
  int v51; // [rsp+48h] [rbp-C0h]
  int v52; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v53; // [rsp+50h] [rbp-B8h]
  unsigned int v54; // [rsp+58h] [rbp-B0h]
  unsigned int v55; // [rsp+60h] [rbp-A8h]
  int *v56; // [rsp+68h] [rbp-A0h]
  void *v57; // [rsp+70h] [rbp-98h] BYREF
  PVOID P; // [rsp+78h] [rbp-90h] BYREF
  _DWORD *v59; // [rsp+80h] [rbp-88h]
  void *Src; // [rsp+88h] [rbp-80h]
  size_t Size; // [rsp+90h] [rbp-78h]
  void *v62; // [rsp+98h] [rbp-70h]
  size_t v63; // [rsp+A0h] [rbp-68h]
  void *v64; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v65; // [rsp+B0h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+C8h] [rbp-40h]
  char v68; // [rsp+120h] [rbp+18h]

  v2 = BufferLength;
  v57 = 0LL;
  P = 0LL;
  if ( dword_140EFF310 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( (PVOID)((unsigned __int64)Buffer & 0xFFFFFFFFFFFFFFFCuLL) != Buffer )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  NumberOfBytes_4 = PreviousMode;
  if ( PreviousMode )
  {
    v6 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v2 < 0x7FFFFFFF0000LL )
    {
      v6 = (__int64)v2;
    }
    *(_DWORD *)v6 = *(_DWORD *)v6;
    v5 = Buffer != 0LL ? *v2 : 0;
    v50 = v5;
    if ( v5 )
    {
      ProbeForWrite(Buffer, v5, 4u);
    }
    PreviousMode = NumberOfBytes_4;
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, NumberOfBytes_4) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v5 = Buffer != 0LL ? *v2 : 0;
    v50 = v5;
  }
  if ( !v5
    || (result = ExLockUserBuffer((unsigned __int64)Buffer, v5, PreviousMode, IoWriteAccess, &v57, (struct _MDL **)&P),
        result >= 0) )
  {
    v8 = (int *)v57;
    v49 = v5 != 0;
    v9 = 0;
    v47 = 0;
    v56 = 0LL;
    v10 = KeGetCurrentThread();
    --v10->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    NumberOfBytes = 0x2000;
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'rvnE');
    v12 = Pool2;
    if ( !Pool2 )
    {
      NumberOfBytes = 0;
    }
    while ( 1 )
    {
      v13 = NumberOfBytes;
      v14 = IoEnumerateEnvironmentVariablesEx(2u, (__int64)ExpIsBootEntry, (__int64)Pool2, &NumberOfBytes);
      if ( v14 != STATUS_BUFFER_TOO_SMALL )
      {
        break;
      }
      v44 = NumberOfBytes;
      if ( v13 >= NumberOfBytes )
      {
        break;
      }
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
        v44 = NumberOfBytes;
      }
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v44, 'rvnE');
      v12 = Pool2;
      if ( !Pool2 )
      {
        v14 = STATUS_INSUFFICIENT_RESOURCES;
        break;
      }
    }
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( v14 || !NumberOfBytes )
    {
      if ( v14 == STATUS_BUFFER_TOO_SMALL )
      {
        v14 = STATUS_INVALID_BUFFER_SIZE;
      }
    }
    else
    {
      v15 = v12;
      v16 = (unsigned __int64)v12 + 2 * NumberOfBytes;
      v65 = v16;
      v17 = EfiBootVariablesGuid;
      while ( 1 )
      {
        v52 = 0;
        v18 = *((_QWORD *)v15 + 2) - v17;
        if ( !v18 )
        {
          v18 = *((_QWORD *)v15 + 3) + 0x73D4FC671FFFF256LL;
        }
        if ( !v18 )
        {
          if ( (unsigned int)ExpTranslateBootEntryNameToId((wint_t *)v15 + 16, &v52) )
          {
            v19 = v15[2];
            if ( v19 >= 8 )
            {
              v59 = (unsigned int *)((char *)v15 + v15[1]);
              v62 = (char *)v59 + 6;
              v20 = ExpSafeWcslen((_WORD *)v59 + 3, v16);
              v23 = v20;
              v48 = v20;
              if ( v20 != -1 )
              {
                v23 = 2 * v20 + 2;
                v48 = v23;
              }
              v24 = v22 + v23 + 6;
              if ( v23 != -1 && (unsigned int)v22 < v19 && v19 >= v24 )
              {
                v68 = 1;
                Size = v23;
                v25 = (char *)(v21 + v23 + 6LL);
                v64 = v25;
                v63 = v22;
                Src = &v25[v22];
                v26 = v19 - v24;
                v27 = ((unsigned __int64)v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
                if ( (int *)v27 != v8 )
                {
                  v43 = v27 - (_DWORD)v8;
                  v8 = (int *)(((unsigned __int64)v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( v5 >= v43 )
                  {
                    v5 -= v43;
                  }
                  else
                  {
                    v49 = 0;
                    v5 = 0;
                    v47 = -1073741789;
                  }
                }
                v28 = v22 + 12;
                v51 = v22 + 12;
                v29 = v8 + 1;
                if ( v5 < (int)v22 + 12 )
                {
                  v5 = 0;
                  v31 = 0;
                  v47 = -1073741789;
                }
                else
                {
                  *v8 = 1;
                  *v29 = v28;
                  v8[2] = 4;
                  memmove(v8 + 3, v25, v22);
                  v30 = ExpVerifyFilePath(v8, (unsigned __int64)v8 + (unsigned int)*v29);
                  v31 = v49;
                  if ( v30 < 0 )
                  {
                    v68 = 0;
                    v28 = 16;
                    v51 = 16;
                  }
                  else
                  {
                    v28 = v51;
                  }
                }
                v53 = (v26 + 31) & 0xFFFFFFFC;
                v48 = (v48 + 3 + v53) & 0xFFFFFFFC;
                v55 = v28 + v48;
                v32 = v28 + v48 + 4;
                v54 = v32;
                v33 = v47;
                if ( v5 < v32 )
                {
                  v33 = -1073741789;
                }
                v47 = v33;
                v34 = 0;
                if ( v5 >= v32 )
                {
                  v34 = v31;
                }
                v35 = v34;
                v49 = v34;
                v36 = v5;
                v37 = v5 - v32;
                v5 = 0;
                if ( v36 >= v32 )
                {
                  v5 = v37;
                }
                if ( v35 )
                {
                  memset_0(v8, 0, v32);
                  *v29 = 1;
                  v8[2] = v55;
                  v8[3] = v52;
                  v8[4] = 0;
                  v38 = 0;
                  v39 = v59;
                  if ( (*v59 & 1) != 0 )
                  {
                    v8[4] = 1;
                    v38 = 1;
                  }
                  if ( (*v39 & 8) != 0 )
                  {
                    v8[4] = v38 | 0x10;
                  }
                  v8[5] = v53;
                  v8[6] = v48;
                  v8[7] = v26;
                  memmove(v8 + 8, Src, v26);
                  if ( v26 > 0x14
                    && !strcmp((const char *)v8 + 32, "WINDOWS")
                    && (int)ExpVerifyWindowsOsOptions((__int64)(v8 + 8), v26) >= 0 )
                  {
                    v8[4] |= 4u;
                  }
                  memmove((char *)v29 + v53, v62, Size);
                  v40 = (char *)v29 + v48;
                  *(_DWORD *)v40 = 1;
                  *((_DWORD *)v40 + 1) = v51;
                  *((_DWORD *)v40 + 2) = 4;
                  v41 = v40 + 12;
                  if ( v68 )
                  {
                    memmove(v41, v64, v63);
                    if ( (unsigned int)ExpIsDevicePathForRemovableMedia(v64) )
                    {
                      v8[4] |= 8u;
                    }
                  }
                  else
                  {
                    v8[4] |= 0x20u;
                    *v41 = 127;
                    *(_WORD *)(v40 + 13) = 1279;
                    v40[15] = 0;
                  }
                  if ( v56 )
                  {
                    *v56 = (_DWORD)v8 - (_DWORD)v56;
                  }
                  v56 = v8;
                  v32 = v54;
                }
                v8 = (int *)((char *)v8 + v32);
              }
            }
          }
          v17 = EfiBootVariablesGuid;
        }
        v42 = *v15;
        if ( !(_DWORD)v42 )
        {
          break;
        }
        v15 = (unsigned int *)((char *)v15 + v42);
        v16 = v65;
      }
      v2 = BufferLength;
      v9 = v47;
      if ( v56 )
      {
        *v56 = 0;
      }
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    if ( P )
    {
      ExUnlockUserBuffer((struct _MDL *)P);
    }
    if ( v14 >= 0 )
    {
      v14 = v9;
    }
    *v2 = (_DWORD)v8 - (_DWORD)v57;
    return v14;
  }
  return result;
}
