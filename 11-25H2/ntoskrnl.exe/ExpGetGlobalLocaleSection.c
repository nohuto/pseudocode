/*
 * XREFs of ExpGetGlobalLocaleSection
 * Callers:
 *     NtInitializeNlsFiles
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsGetCurrentServerSiloGlobals
 *     PsReferenceSiloContext
 *     ZwClose
 *     ZwCreateSection
 *     ZwOpenFile
 */

NTSTATUS __fastcall ExpGetGlobalLocaleSection(_QWORD *a1, void *a2)
{
  ULONG_PTR v3; // rsi
  PVOID v4; // r14
  NTSTATUS result; // eax
  NTSTATUS v6; // ebx
  struct _KTHREAD *CurrentThread; // r15
  __int64 *v8; // rax
  __int64 *v9; // rdi
  void *v10; // rdi
  PVOID v11; // rdi
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+48h] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp+50h] BYREF
  HANDLE SectionHandle; // [rsp+D8h] [rbp+58h] BYREF

  Object = a2;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  SectionHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  IoStatusBlock = 0LL;
  v3 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 128);
  v4 = *(PVOID *)(v3 + 8);
  if ( (unsigned __int64)v4 > 1 )
  {
    PsReferenceSiloContext(*(PVOID *)(v3 + 8));
LABEL_3:
    *a1 = v4;
    return 0;
  }
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L">@";
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenFile(&FileHandle, SYNCHRONIZE, &ObjectAttributes, &IoStatusBlock, FILE_SHARE_READ, 0);
  if ( result >= 0 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = ZwCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
    ZwClose(FileHandle);
    if ( v6 < 0 )
    {
      return v6;
    }
    Object = 0LL;
    v6 = ObReferenceObjectByHandle(SectionHandle, 0xF001Fu, MmSectionObjectType, 0, &Object, 0LL);
    v4 = Object;
    ZwClose(SectionHandle);
    if ( v6 < 0 )
    {
      return v6;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = KeAbPreAcquire(v3, 0LL, 0LL);
    v9 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v3, (char *)v8, v3);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    v10 = *(void **)(v3 + 8);
    if ( v10 == (void *)1 )
    {
      v11 = Object;
      PsReferenceSiloContext(Object);
      *(_QWORD *)(v3 + 8) = v11;
    }
    else if ( v10 )
    {
      ObfDereferenceObject(Object);
      v4 = v10;
      PsReferenceSiloContext(v10);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v3);
    }
    KeAbPostRelease(v3);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    goto LABEL_3;
  }
  return result;
}
