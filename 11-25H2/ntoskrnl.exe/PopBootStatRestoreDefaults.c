/*
 * XREFs of PopBootStatRestoreDefaults
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopBootStatAccessCheck
 *     RtlInitializeBootStatDataCache
 *     RtlInitUnicodeString
 *     RtlpAcquireBootStatusLock
 *     RtlpGetBootStatusPath
 *     RtlpReleaseBootStatusLock
 *     RtlRestoreBootStatusDefaults
 *     RtlUnlockBootStatusData
 *     ZwOpenFile
 */

__int64 __fastcall PopBootStatRestoreDefaults(__int64 a1)
{
  KPROCESSOR_MODE PreviousMode; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  WCHAR *v6; // r14
  int v7; // esi
  HANDLE v8; // rdi
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE FileHandle; // [rsp+C8h] [rbp+48h] BYREF
  PCWSTR SourceString; // [rsp+D0h] [rbp+50h] BYREF

  v13 = a1;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = KeAbPreAcquire((__int64)&PopBootStatLock, 0LL, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&PopBootStatLock, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&PopBootStatLock, (char *)v3, (__int64)&PopBootStatLock);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  FileHandle = 0LL;
  v6 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v7 = 0;
  SourceString = 0LL;
  DestinationString = 0LL;
  LOBYTE(v13) = 0;
  IoStatusBlock = 0LL;
  RtlpAcquireBootStatusLock();
  ++BootStatReferenceCount;
  if ( BootStatFileHandleAcquired )
  {
    v8 = BootStatFileHandle;
  }
  else
  {
    RtlpGetBootStatusPath(&SourceString, (char *)&v13);
    v6 = (WCHAR *)SourceString;
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwOpenFile(
           &FileHandle,
           0x12019Fu,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ,
           FILE_SYNCHRONOUS_IO_NONALERT);
    if ( v7 < 0 )
    {
      BootStatFileHandle = 0LL;
      BootStatReferenceCount = 0;
      v8 = 0LL;
      BootStatFileHandleAcquired = 0;
    }
    else
    {
      BootStatFileHandle = FileHandle;
      BootStatFileHandleAcquired = 1;
      RtlInitializeBootStatDataCache();
      v8 = FileHandle;
    }
  }
  RtlpReleaseBootStatusLock();
  if ( (_BYTE)v13 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( v7 >= 0 )
  {
    if ( !PreviousMode || (v7 = PopBootStatAccessCheck(v8, PreviousMode, 1u), v7 >= 0) )
    {
      v7 = RtlRestoreBootStatusDefaults(v8);
    }
  }
  if ( v8 )
  {
    RtlUnlockBootStatusData(v8);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopBootStatLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopBootStatLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopBootStatLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
