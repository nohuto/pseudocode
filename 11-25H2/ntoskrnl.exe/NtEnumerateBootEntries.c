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
  __int64 v20; // r9
  unsigned int v21; // eax
  __int64 v22; // r8
  size_t v23; // r9
  unsigned int v24; // esi
  unsigned int v25; // eax
  char *v26; // rdx
  unsigned int v27; // r13d
  unsigned __int64 v28; // rax
  int v29; // ecx
  int *v30; // rsi
  int v31; // eax
  BOOL v32; // r8d
  unsigned int v33; // edx
  int v34; // eax
  BOOL v35; // eax
  BOOL v36; // r8d
  unsigned int v37; // ecx
  unsigned int v38; // eax
  int v39; // edx
  char *v40; // rcx
  char *v41; // rax
  _BYTE *v42; // rcx
  __int64 v43; // rax
  unsigned int v44; // ecx
  unsigned int v45; // eax
  unsigned int NumberOfBytes; // [rsp+30h] [rbp-D8h] BYREF
  KPROCESSOR_MODE NumberOfBytes_4; // [rsp+34h] [rbp-D4h]
  int v48; // [rsp+38h] [rbp-D0h]
  unsigned int v49; // [rsp+3Ch] [rbp-CCh]
  BOOL v50; // [rsp+40h] [rbp-C8h]
  unsigned int v51; // [rsp+44h] [rbp-C4h]
  int v52; // [rsp+48h] [rbp-C0h]
  int v53; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v54; // [rsp+50h] [rbp-B8h]
  unsigned int v55; // [rsp+58h] [rbp-B0h]
  unsigned int v56; // [rsp+60h] [rbp-A8h]
  int *v57; // [rsp+68h] [rbp-A0h]
  void *v58; // [rsp+70h] [rbp-98h] BYREF
  PVOID P; // [rsp+78h] [rbp-90h] BYREF
  char *v60; // [rsp+80h] [rbp-88h]
  void *Src; // [rsp+88h] [rbp-80h]
  size_t Size; // [rsp+90h] [rbp-78h]
  void *v63; // [rsp+98h] [rbp-70h]
  size_t v64; // [rsp+A0h] [rbp-68h]
  void *v65; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v66; // [rsp+B0h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+C8h] [rbp-40h]
  char v69; // [rsp+120h] [rbp+18h]

  v2 = BufferLength;
  v58 = 0LL;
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
    v51 = v5;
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
    v51 = v5;
  }
  if ( !v5
    || (result = ExLockUserBuffer((unsigned __int64)Buffer, v5, PreviousMode, IoWriteAccess, &v58, (struct _MDL **)&P),
        result >= 0) )
  {
    v8 = (int *)v58;
    v50 = v5 != 0;
    v9 = 0;
    v48 = 0;
    v57 = 0LL;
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
      v45 = NumberOfBytes;
      if ( v13 >= NumberOfBytes )
      {
        break;
      }
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
        v45 = NumberOfBytes;
      }
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v45, 'rvnE');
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
      v66 = v16;
      v17 = EfiBootVariablesGuid;
      while ( 1 )
      {
        v53 = 0;
        v18 = *((_QWORD *)v15 + 2) - v17;
        if ( !v18 )
        {
          v18 = *((_QWORD *)v15 + 3) + 0x73D4FC671FFFF256LL;
        }
        if ( !v18 )
        {
          if ( (unsigned int)ExpTranslateBootEntryNameToId((wint_t *)v15 + 16, &v53) )
          {
            v19 = v15[2];
            if ( v19 >= 8 )
            {
              v60 = (char *)v15 + v15[1];
              v20 = *((unsigned __int16 *)v60 + 2);
              v63 = v60 + 6;
              v21 = ExpSafeWcslen((_WORD *)v60 + 3, v16, v60, v20);
              v24 = v21;
              v49 = v21;
              if ( v21 != -1 )
              {
                v24 = 2 * v21 + 2;
                v49 = v24;
              }
              v25 = v23 + v24 + 6;
              if ( v24 != -1 && (unsigned int)v23 < v19 && v19 >= v25 )
              {
                v69 = 1;
                Size = v24;
                v26 = (char *)(v22 + v24 + 6LL);
                v65 = v26;
                v64 = v23;
                Src = &v26[v23];
                v27 = v19 - v25;
                v28 = ((unsigned __int64)v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
                if ( (int *)v28 != v8 )
                {
                  v44 = v28 - (_DWORD)v8;
                  v8 = (int *)(((unsigned __int64)v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( v5 >= v44 )
                  {
                    v5 -= v44;
                  }
                  else
                  {
                    v50 = 0;
                    v5 = 0;
                    v48 = -1073741789;
                  }
                }
                v29 = v23 + 12;
                v52 = v23 + 12;
                v30 = v8 + 1;
                if ( v5 < (int)v23 + 12 )
                {
                  v5 = 0;
                  v32 = 0;
                  v48 = -1073741789;
                }
                else
                {
                  *v8 = 1;
                  *v30 = v29;
                  v8[2] = 4;
                  memmove(v8 + 3, v26, v23);
                  v31 = ExpVerifyFilePath(v8, (unsigned __int64)v8 + (unsigned int)*v30);
                  v32 = v50;
                  if ( v31 < 0 )
                  {
                    v69 = 0;
                    v29 = 16;
                    v52 = 16;
                  }
                  else
                  {
                    v29 = v52;
                  }
                }
                v54 = (v27 + 31) & 0xFFFFFFFC;
                v49 = (v49 + 3 + v54) & 0xFFFFFFFC;
                v56 = v29 + v49;
                v33 = v29 + v49 + 4;
                v55 = v33;
                v34 = v48;
                if ( v5 < v33 )
                {
                  v34 = -1073741789;
                }
                v48 = v34;
                v35 = 0;
                if ( v5 >= v33 )
                {
                  v35 = v32;
                }
                v36 = v35;
                v50 = v35;
                v37 = v5;
                v38 = v5 - v33;
                v5 = 0;
                if ( v37 >= v33 )
                {
                  v5 = v38;
                }
                if ( v36 )
                {
                  memset_0(v8, 0, v33);
                  *v30 = 1;
                  v8[2] = v56;
                  v8[3] = v53;
                  v8[4] = 0;
                  v39 = 0;
                  v40 = v60;
                  if ( (*(_DWORD *)v60 & 1) != 0 )
                  {
                    v8[4] = 1;
                    v39 = 1;
                  }
                  if ( (*(_DWORD *)v40 & 8) != 0 )
                  {
                    v8[4] = v39 | 0x10;
                  }
                  v8[5] = v54;
                  v8[6] = v49;
                  v8[7] = v27;
                  memmove(v8 + 8, Src, v27);
                  if ( v27 > 0x14
                    && !strcmp((const char *)v8 + 32, "WINDOWS")
                    && (int)ExpVerifyWindowsOsOptions((__int64)(v8 + 8), v27) >= 0 )
                  {
                    v8[4] |= 4u;
                  }
                  memmove((char *)v30 + v54, v63, Size);
                  v41 = (char *)v30 + v49;
                  *(_DWORD *)v41 = 1;
                  *((_DWORD *)v41 + 1) = v52;
                  *((_DWORD *)v41 + 2) = 4;
                  v42 = v41 + 12;
                  if ( v69 )
                  {
                    memmove(v42, v65, v64);
                    if ( (unsigned int)ExpIsDevicePathForRemovableMedia(v65) )
                    {
                      v8[4] |= 8u;
                    }
                  }
                  else
                  {
                    v8[4] |= 0x20u;
                    *v42 = 127;
                    *(_WORD *)(v41 + 13) = 1279;
                    v41[15] = 0;
                  }
                  if ( v57 )
                  {
                    *v57 = (_DWORD)v8 - (_DWORD)v57;
                  }
                  v57 = v8;
                  v33 = v55;
                }
                v8 = (int *)((char *)v8 + v33);
              }
            }
          }
          v17 = EfiBootVariablesGuid;
        }
        v43 = *v15;
        if ( !(_DWORD)v43 )
        {
          break;
        }
        v15 = (unsigned int *)((char *)v15 + v43);
        v16 = v66;
      }
      v2 = BufferLength;
      v9 = v48;
      if ( v57 )
      {
        *v57 = 0;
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
    *v2 = (_DWORD)v8 - (_DWORD)v58;
    return v14;
  }
  return result;
}
