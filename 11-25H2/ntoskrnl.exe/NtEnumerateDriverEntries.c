/*
 * XREFs of NtEnumerateDriverEntries
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExLockUserBuffer
 *     ExpSafeWcslen
 *     ExpTranslateDriverEntryNameToId
 *     ExReleaseFastMutexUnsafe
 *     ExUnlockUserBuffer
 *     IoEnumerateEnvironmentVariablesEx
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtEnumerateDriverEntries(PVOID Buffer, PULONG BufferLength)
{
  PULONG v2; // r15
  unsigned int *v4; // r12
  NTSTATUS result; // eax
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v7; // rcx
  unsigned int v8; // edi
  _DWORD *v9; // rsi
  int v10; // ebx
  _DWORD *v11; // r13
  struct _KTHREAD *v12; // rax
  NTSTATUS v13; // r14d
  unsigned int *Pool2; // rax
  unsigned int *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rax
  char *v18; // r8
  unsigned int v19; // eax
  __int64 v20; // r8
  unsigned int v21; // r9d
  unsigned int v22; // r10d
  unsigned __int64 v23; // rcx
  unsigned int v24; // edx
  BOOL v25; // r8d
  unsigned int v26; // edx
  BOOL v27; // eax
  BOOL v28; // r8d
  unsigned int v29; // ecx
  unsigned int v30; // eax
  _DWORD *v31; // rcx
  size_t v32; // r8
  __int64 v33; // rax
  BOOL v34; // [rsp+38h] [rbp-A0h]
  int v35; // [rsp+3Ch] [rbp-9Ch] BYREF
  unsigned int v36; // [rsp+40h] [rbp-98h]
  unsigned int v37; // [rsp+44h] [rbp-94h]
  unsigned int v38; // [rsp+48h] [rbp-90h]
  unsigned int v39; // [rsp+4Ch] [rbp-8Ch]
  int v40; // [rsp+50h] [rbp-88h]
  _DWORD *v41; // [rsp+58h] [rbp-80h] BYREF
  PVOID P; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 v43; // [rsp+68h] [rbp-70h]
  size_t Size; // [rsp+70h] [rbp-68h]
  void *Src; // [rsp+78h] [rbp-60h]
  void *v46; // [rsp+80h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp-40h]
  SIZE_T NumberOfBytes; // [rsp+F8h] [rbp+20h] BYREF

  v2 = BufferLength;
  v41 = 0LL;
  P = 0LL;
  v4 = 0LL;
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
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v2 < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)v2;
    }
    *(_DWORD *)v7 = *(_DWORD *)v7;
    v8 = Buffer != 0LL ? *v2 : 0;
    if ( v8 )
    {
      ProbeForWrite(Buffer, v8, 4u);
    }
    if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v8 = Buffer != 0LL ? *v2 : 0;
  }
  if ( !v8
    || (result = ExLockUserBuffer((unsigned __int64)Buffer, v8, PreviousMode, IoWriteAccess, &v41, (struct _MDL **)&P),
        result >= 0) )
  {
    v9 = v41;
    v10 = 0;
    v34 = v8 != 0;
    v11 = 0LL;
    v12 = KeGetCurrentThread();
    --v12->KernelApcDisable;
    ExAcquireFastMutexUnsafe(&ExpEnvironmentLock);
    LODWORD(NumberOfBytes) = 0;
    v13 = IoEnumerateEnvironmentVariablesEx(2u, (__int64)ExpIsDriverEntry, 0LL, &NumberOfBytes);
    if ( v13 == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'rvnE');
      v4 = Pool2;
      if ( Pool2 )
      {
        v13 = IoEnumerateEnvironmentVariablesEx(2u, (__int64)ExpIsDriverEntry, (__int64)Pool2, &NumberOfBytes);
      }
      else
      {
        v13 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else
    {
      LODWORD(NumberOfBytes) = 0;
    }
    ExReleaseFastMutexUnsafe(&ExpEnvironmentLock);
    KeLeaveCriticalRegion();
    if ( v13 || !(_DWORD)NumberOfBytes )
    {
      goto LABEL_54;
    }
    v15 = v4;
    v43 = (unsigned __int64)v4 + 2 * (unsigned int)NumberOfBytes;
    v16 = EfiDriverVariablesGuid;
    while ( 1 )
    {
      v35 = 0;
      v17 = *((_QWORD *)v15 + 2) - v16;
      if ( !v17 )
      {
        v17 = *((_QWORD *)v15 + 3) + 0x73D4FC671FFFF256LL;
      }
      if ( !v17 )
      {
        break;
      }
LABEL_50:
      v33 = *v15;
      if ( !(_DWORD)v33 )
      {
        v2 = BufferLength;
        if ( v11 )
        {
          *v11 = 0;
        }
LABEL_54:
        if ( v4 )
        {
          ExFreePoolWithTag(v4, 0);
        }
        if ( P )
        {
          ExUnlockUserBuffer((struct _MDL *)P);
        }
        if ( v13 >= 0 )
        {
          v13 = v10;
        }
        *v2 = (_DWORD)v9 - (_DWORD)v41;
        return v13;
      }
      v15 = (unsigned int *)((char *)v15 + v33);
    }
    if ( !(unsigned int)ExpTranslateDriverEntryNameToId((wint_t *)v15 + 16, &v35) || v15[2] < 8 )
    {
      goto LABEL_49;
    }
    v18 = (char *)v15 + v15[1];
    v38 = *((unsigned __int16 *)v18 + 2);
    Src = v18 + 6;
    v19 = ExpSafeWcslen((_WORD *)v18 + 3, v43);
    if ( v19 != -1 )
    {
      v19 = 2 * v19 + 2;
    }
    if ( v19 == -1 || v22 >= v21 || v21 < v22 + v19 + 6 )
    {
LABEL_49:
      v16 = EfiDriverVariablesGuid;
      goto LABEL_50;
    }
    Size = v19;
    v46 = (void *)(v20 + v19 + 6LL);
    v23 = ((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (_DWORD *)v23 != v9 )
    {
      v24 = v23 - (_DWORD)v9;
      v9 = (_DWORD *)(((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v8 < v24 )
      {
        v25 = 0;
        v8 = 0;
        v10 = -1073741789;
LABEL_38:
        v36 = (v19 + 23) & 0xFFFFFFFC;
        v37 = v22 + v36 + 12;
        v26 = v37 + 4;
        v39 = v37 + 4;
        if ( v8 < v37 + 4 )
        {
          v10 = -1073741789;
        }
        v40 = v10;
        v27 = 0;
        if ( v8 >= v26 )
        {
          v27 = v25;
        }
        v28 = v27;
        v34 = v27;
        v29 = v8;
        v30 = v8 - v26;
        v8 = 0;
        if ( v29 >= v26 )
        {
          v8 = v30;
        }
        if ( v28 )
        {
          memset_0(v9, 0, v26);
          v9[1] = 1;
          v9[2] = v37;
          v9[3] = v35;
          v9[4] = 20;
          v9[5] = v36;
          memmove(v9 + 6, Src, Size);
          v31 = (_DWORD *)((char *)v9 + v36 + 4);
          *v31 = 1;
          v32 = v38;
          v31[1] = v38 + 12;
          v31[2] = 4;
          memmove(v31 + 3, v46, v32);
          if ( v11 )
          {
            *v11 = (_DWORD)v9 - (_DWORD)v11;
          }
          v11 = v9;
          v26 = v39;
          v10 = v40;
        }
        v9 = (_DWORD *)((char *)v9 + v26);
        goto LABEL_49;
      }
      v8 -= v24;
    }
    v25 = v34;
    goto LABEL_38;
  }
  return result;
}
