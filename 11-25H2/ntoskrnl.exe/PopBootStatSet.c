/*
 * XREFs of PopBootStatSet
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     PopBootStatAccessCheck
 *     RtlGetSetBootStatusData
 *     RtlInitializeBootStatDataCache
 *     RtlInitUnicodeString
 *     RtlpAcquireBootStatusLock
 *     RtlpGetBootStatusPath
 *     RtlpReleaseBootStatusLock
 *     RtlUnlockBootStatusData
 *     ZwOpenFile
 */

__int64 __fastcall PopBootStatSet(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  char *Pool2; // r14
  KPROCESSOR_MODE PreviousMode; // r13
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v6; // rax
  __int64 *v7; // rsi
  WCHAR *v8; // r15
  int SetBootStatusData; // esi
  HANDLE v10; // rax
  __int64 v11; // r15
  const void **v12; // r12
  unsigned __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  char *v16; // rsi
  unsigned __int64 v17; // rcx
  SIZE_T v18; // r15
  __int64 i; // rdx
  char v21; // [rsp+30h] [rbp-D8h]
  ULONG BufferSize; // [rsp+38h] [rbp-D0h]
  HANDLE FileHandle; // [rsp+40h] [rbp-C8h]
  unsigned int v24; // [rsp+48h] [rbp-C0h]
  ULONG ReturnLength; // [rsp+4Ch] [rbp-BCh] BYREF
  HANDLE v26; // [rsp+50h] [rbp-B8h] BYREF
  char *v27; // [rsp+58h] [rbp-B0h]
  PCWSTR SourceString[2]; // [rsp+60h] [rbp-A8h] BYREF
  const void **v29; // [rsp+70h] [rbp-98h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-50h] BYREF
  char v35; // [rsp+120h] [rbp+18h] BYREF
  KPROCESSOR_MODE v36; // [rsp+128h] [rbp+20h]

  v2 = a1;
  ReturnLength = 0;
  v24 = 0;
  BufferSize = 0;
  Pool2 = 0LL;
  FileHandle = 0LL;
  v21 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v36 = PreviousMode;
  if ( PreviousMode )
  {
    v17 = *(unsigned int *)(a1 + 8);
    SourceString[1] = (PCWSTR)((v17 * (unsigned __int128)0x18uLL) >> 64);
    v18 = 24 * v17;
    if ( is_mul_ok(v17, 0x18uLL) )
    {
      SetBootStatusData = 0;
    }
    else
    {
      v18 = -1LL;
      SetBootStatusData = -1073741675;
    }
    if ( SetBootStatusData < 0 )
    {
      goto LABEL_27;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v18, ' meM');
    v27 = Pool2;
    if ( !Pool2 )
    {
      SetBootStatusData = -1073741670;
      goto LABEL_27;
    }
    if ( v18 && (*(_QWORD *)(v2 + 16) & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    memmove(Pool2, *(const void **)(v2 + 16), v18);
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v2 + 8); i = (unsigned int)(i + 1) )
    {
      v29 = (const void **)&Pool2[24 * i];
    }
  }
  else
  {
    Pool2 = *(char **)(a1 + 16);
    v27 = Pool2;
  }
  v21 = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = KeAbPreAcquire((__int64)&PopBootStatLock, 0LL, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&PopBootStatLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&PopBootStatLock, (char *)v6, (__int64)&PopBootStatLock);
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  v26 = 0LL;
  IoStatusBlock = 0LL;
  v8 = 0LL;
  SourceString[0] = 0LL;
  v35 = 0;
  SetBootStatusData = 0;
  RtlpAcquireBootStatusLock();
  ++BootStatReferenceCount;
  if ( BootStatFileHandleAcquired )
  {
    v10 = BootStatFileHandle;
LABEL_9:
    FileHandle = v10;
    goto LABEL_10;
  }
  RtlpGetBootStatusPath(SourceString, &v35);
  v8 = (WCHAR *)SourceString[0];
  RtlInitUnicodeString(&DestinationString, SourceString[0]);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  SetBootStatusData = ZwOpenFile(
                        &v26,
                        0x12019Fu,
                        &ObjectAttributes,
                        &IoStatusBlock,
                        FILE_SHARE_READ,
                        FILE_SYNCHRONOUS_IO_NONALERT);
  if ( SetBootStatusData >= 0 )
  {
    BootStatFileHandle = v26;
    BootStatFileHandleAcquired = 1;
    RtlInitializeBootStatDataCache();
    v10 = v26;
    goto LABEL_9;
  }
  BootStatFileHandle = 0LL;
  BootStatFileHandleAcquired = 0;
  BootStatReferenceCount = 0;
  FileHandle = 0LL;
LABEL_10:
  RtlpReleaseBootStatusLock();
  if ( v35 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( SetBootStatusData >= 0 )
  {
    if ( !PreviousMode
      || (SetBootStatusData = PopBootStatAccessCheck(FileHandle, PreviousMode, 2u), SetBootStatusData >= 0) )
    {
      v11 = 0LL;
      while ( (unsigned int)v11 < *(_DWORD *)(v2 + 8) )
      {
        v12 = (const void **)&Pool2[24 * v11];
        v29 = v12;
        v13 = *(int *)v12;
        if ( (v13 & 0x80000000) != 0LL || v13 >= 0x13 )
        {
          SetBootStatusData = -1073741811;
          v15 = BufferSize;
          v14 = v24;
        }
        else
        {
          v14 = RtlpBootStatusFields[v13];
          v24 = v14;
          v15 = HIDWORD(RtlpBootStatusFields[v13]);
          BufferSize = v15;
          SetBootStatusData = 0;
        }
        if ( SetBootStatusData < 0 )
        {
          break;
        }
        if ( *((_DWORD *)v12 + 4) < v15 )
        {
          SetBootStatusData = -1073741811;
          break;
        }
        v16 = (char *)&PopBootStat + v14;
        memmove(v16, v12[1], v15);
        SetBootStatusData = RtlGetSetBootStatusData(
                              FileHandle,
                              0,
                              *(RTL_BSD_ITEM_TYPE *)v12,
                              v16,
                              BufferSize,
                              &ReturnLength);
        if ( a2 )
        {
          *(_DWORD *)(a2 + 4 * v11) = ReturnLength;
        }
        v11 = (unsigned int)(v11 + 1);
        v2 = a1;
      }
    }
  }
LABEL_27:
  if ( FileHandle )
  {
    RtlUnlockBootStatusData(FileHandle);
  }
  if ( v21 )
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
