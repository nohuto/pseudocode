/*
 * XREFs of PopBootStatGet
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     PopBootStatAccessCheck
 *     ProbeForWrite
 *     RtlInitializeBootStatDataCache
 *     RtlInitUnicodeString
 *     RtlpAcquireBootStatusLock
 *     RtlpGetBootStatusPath
 *     RtlpGetSetBootStatusData
 *     RtlpReleaseBootStatusLock
 *     RtlUnlockBootStatusData
 *     ZwOpenFile
 */

__int64 __fastcall PopBootStatGet(__int64 a1, __int64 a2)
{
  char *Pool2; // r15
  KPROCESSOR_MODE PreviousMode; // r12
  unsigned __int64 v5; // rcx
  SIZE_T v6; // rsi
  int SetBootStatusData; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v10; // rax
  __int64 *v11; // rdi
  WCHAR *v12; // rsi
  HANDLE v13; // rax
  unsigned int v14; // r13d
  unsigned int v15; // eax
  unsigned int v16; // ecx
  char *v17; // r12
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  unsigned int v20; // edi
  unsigned int v21; // eax
  int v22; // ecx
  int v23; // edi
  char v24[2]; // [rsp+30h] [rbp-1C8h] BYREF
  KPROCESSOR_MODE v25; // [rsp+32h] [rbp-1C6h]
  char v26; // [rsp+33h] [rbp-1C5h]
  unsigned int Size; // [rsp+34h] [rbp-1C4h] BYREF
  unsigned int Size_4; // [rsp+38h] [rbp-1C0h]
  char v29; // [rsp+3Ch] [rbp-1BCh]
  HANDLE FileHandle; // [rsp+40h] [rbp-1B8h]
  unsigned int v31; // [rsp+48h] [rbp-1B0h]
  HANDLE v32; // [rsp+50h] [rbp-1A8h] BYREF
  char *v33; // [rsp+58h] [rbp-1A0h]
  PCWSTR SourceString; // [rsp+60h] [rbp-198h] BYREF
  volatile void **v35; // [rsp+68h] [rbp-190h]
  void *Src; // [rsp+70h] [rbp-188h]
  int v37; // [rsp+78h] [rbp-180h]
  __int64 v38; // [rsp+80h] [rbp-178h]
  __int64 v39; // [rsp+88h] [rbp-170h]
  __int64 v40; // [rsp+90h] [rbp-168h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-160h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-130h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-120h] BYREF
  char v44[208]; // [rsp+F0h] [rbp-108h] BYREF

  v40 = a2;
  v39 = a1;
  Size = 0;
  v31 = 0;
  Pool2 = 0LL;
  FileHandle = 0LL;
  v26 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v25 = PreviousMode;
  v24[1] = PreviousMode;
  if ( PreviousMode )
  {
    v5 = *(unsigned int *)(a1 + 8);
    v38 = (v5 * (unsigned __int128)0x18u) >> 64;
    v6 = 24 * v5;
    if ( is_mul_ok(v5, 0x18uLL) )
    {
      SetBootStatusData = 0;
    }
    else
    {
      v6 = -1LL;
      SetBootStatusData = -1073741675;
    }
    if ( SetBootStatusData < 0 )
    {
      goto LABEL_5;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v6, ' meM');
    v33 = Pool2;
    if ( !Pool2 )
    {
      SetBootStatusData = -1073741670;
      goto LABEL_5;
    }
    if ( v6 && (*(_QWORD *)(a1 + 16) & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    memmove(Pool2, *(const void **)(a1 + 16), v6);
    Size_4 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    while ( v21 < *(_DWORD *)(a1 + 8) )
    {
      v35 = (volatile void **)&Pool2[24 * v22];
      ProbeForWrite(v35[1], *((unsigned int *)v35 + 4), 1u);
      v21 = v23 + 1;
      Size_4 = v23 + 1;
      v22 = ++v23;
    }
  }
  else
  {
    Pool2 = *(char **)(a1 + 16);
    v33 = Pool2;
  }
  v26 = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = KeAbPreAcquire((__int64)&PopBootStatLock, 0LL, 0LL);
  v11 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PopBootStatLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&PopBootStatLock, (char *)v10, (__int64)&PopBootStatLock);
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  v32 = 0LL;
  IoStatusBlock = 0LL;
  v12 = 0LL;
  SourceString = 0LL;
  v24[0] = 0;
  SetBootStatusData = 0;
  RtlpAcquireBootStatusLock();
  ++BootStatReferenceCount;
  if ( BootStatFileHandleAcquired )
  {
    v13 = BootStatFileHandle;
LABEL_19:
    FileHandle = v13;
    goto LABEL_20;
  }
  RtlpGetBootStatusPath(&SourceString, v24);
  v12 = (WCHAR *)SourceString;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  SetBootStatusData = ZwOpenFile(
                        &v32,
                        0x12019Fu,
                        &ObjectAttributes,
                        &IoStatusBlock,
                        FILE_SHARE_READ,
                        FILE_SYNCHRONOUS_IO_NONALERT);
  if ( SetBootStatusData >= 0 )
  {
    BootStatFileHandle = v32;
    BootStatFileHandleAcquired = 1;
    RtlInitializeBootStatDataCache();
    v13 = v32;
    goto LABEL_19;
  }
  BootStatFileHandle = 0LL;
  BootStatFileHandleAcquired = 0;
  BootStatReferenceCount = 0;
  FileHandle = 0LL;
LABEL_20:
  RtlpReleaseBootStatusLock();
  if ( v24[0] )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( SetBootStatusData >= 0 )
  {
    if ( !PreviousMode
      || (SetBootStatusData = PopBootStatAccessCheck(FileHandle, PreviousMode, 1u), SetBootStatusData >= 0) )
    {
      v14 = 0;
      Size_4 = 0;
      v15 = 0;
      v16 = 0;
      while ( v15 < *(_DWORD *)(v39 + 8) )
      {
        v17 = &Pool2[24 * v16];
        v35 = (volatile void **)v17;
        v18 = *(int *)v17;
        if ( (v18 & 0x80000000) != 0LL || v18 >= 0x13 )
        {
          SetBootStatusData = -1073741811;
          v19 = v31;
        }
        else
        {
          _mm_lfence();
          v19 = LODWORD(RtlpBootStatusFields[v18]);
          v31 = v19;
          SetBootStatusData = 0;
          v17 = (char *)v35;
          v14 = Size_4;
        }
        if ( SetBootStatusData < 0 )
        {
          PreviousMode = v25;
          break;
        }
        Src = (char *)&PopBootStat + v19;
        v20 = *((_DWORD *)v17 + 4);
        v29 = 0;
        v37 = 0;
        memset_0(v44, 0, 0xC8uLL);
        SetBootStatusData = RtlpGetSetBootStatusData(FileHandle, 1, *(_DWORD *)v17, Src, v20, &Size);
        if ( SetBootStatusData >= 0 && Size )
        {
          memmove(*((void **)v17 + 1), Src, Size);
        }
        if ( v40 )
        {
          *(_DWORD *)(v40 + 4LL * v14) = Size;
        }
        v15 = ++v14;
        Size_4 = v14;
        v16 = v14;
        PreviousMode = v25;
      }
    }
  }
LABEL_5:
  if ( FileHandle )
  {
    RtlUnlockBootStatusData(FileHandle);
  }
  if ( v26 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBootStatLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopBootStatLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopBootStatLock);
    KeLeaveCriticalRegion();
  }
  if ( PreviousMode && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)SetBootStatusData;
}
