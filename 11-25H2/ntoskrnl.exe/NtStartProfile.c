/*
 * XREFs of NtStartProfile
 * Callers:
 *     <none>
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAndAffinityEx2
 *     KeQueryActiveProcessorCountEx
 *     KeReleaseMutex
 *     KeStartProfile
 *     KeWaitForSingleObject
 *     memset_0
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPages
 *     MmSizeOfMdl
 *     MmUnlockPages
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtStartProfile(HANDLE ProfileHandle)
{
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS result; // eax
  __int64 *v3; // rbx
  NTSTATUS v4; // edi
  SIZE_T v5; // rax
  char *Pool2; // rax
  char *v7; // rdi
  struct _MDL *v8; // rsi
  __int64 v9; // r10
  __int64 v10; // r8
  PVOID v11; // r15
  int v12; // r10d
  int v13; // r9d
  int v14; // r8d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  NTSTATUS started; // r14d
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h]

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  result = ObReferenceObjectByHandle(ProfileHandle, 1u, ExProfileObjectType, PreviousMode, &Object, 0LL);
  v3 = (__int64 *)Object;
  if ( result >= 0 )
  {
    KeWaitForSingleObject(&ExpProfileStateMutex, Executive, 0, 0, 0LL);
    if ( v3[6] )
    {
      v4 = STATUS_PROFILING_NOT_STOPPED;
LABEL_8:
      KeReleaseMutex(&ExpProfileStateMutex, 0);
      ObfDereferenceObject(v3);
      return v4;
    }
    if ( ExpCurrentProfileUsage == KeQueryActiveProcessorCountEx(0xFFFFu) << 13 )
    {
      v4 = STATUS_PROFILING_AT_LIMIT;
      goto LABEL_8;
    }
    v5 = MmSizeOfMdl((PVOID)v3[3], *((unsigned int *)v3 + 8));
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + 616, 'forP');
    v7 = Pool2;
    P = Pool2;
    if ( !Pool2 )
    {
      v4 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_8;
    }
    v8 = (struct _MDL *)(Pool2 + 616);
    v3[7] = (__int64)(Pool2 + 616);
    v3[5] = (__int64)Pool2;
    v9 = *((unsigned int *)v3 + 8);
    v10 = v3[3];
    *((_QWORD *)Pool2 + 77) = 0LL;
    *((_WORD *)Pool2 + 312) = 8 * ((((unsigned __int64)(v10 & 0xFFF) + v9 + 4095) >> 12) + 6);
    *((_WORD *)Pool2 + 313) = 0;
    *((_QWORD *)Pool2 + 81) = v10 & 0xFFFFFFFFFFFFF000uLL;
    *((_DWORD *)Pool2 + 165) = v10 & 0xFFF;
    *((_DWORD *)Pool2 + 164) = v9;
    MmProbeAndLockPages((PMDL)(Pool2 + 616), PreviousMode, IoWriteAccess);
    v11 = MmMapLockedPagesSpecifyCache((PMDL)v3[7], 0, MmCached, 0LL, 0, 0x40000010u);
    if ( v11 )
    {
      v12 = *((_DWORD *)v3 + 17);
      v13 = *((_DWORD *)v3 + 16);
      v14 = *((_DWORD *)v3 + 9);
      v15 = v3[2];
      v16 = v3[1];
      v17 = *v3;
      *(_DWORD *)v7 = 40370199;
      *((_QWORD *)v7 + 3) = v17;
      *((_QWORD *)v7 + 7) = v11;
      *((_QWORD *)v7 + 4) = v16;
      *((_QWORD *)v7 + 5) = v16 + v15;
      *((_DWORD *)v7 + 12) = v14 - 2;
      v7[610] = 0;
      *((_DWORD *)v7 + 16) = v13;
      *((_WORD *)v7 + 304) = v12;
      *((_QWORD *)v7 + 9) = 2097153LL;
      memset_0(v7 + 80, 0, 0x100uLL);
      if ( v3 == (__int64 *)-72LL )
      {
        v18 = 0;
      }
      else
      {
        v18 = KeAndAffinityEx2(
                (struct _KAFFINITY_EX *)(v3 + 9),
                (struct _KAFFINITY_EX *)&KeActiveProcessors,
                (struct _KAFFINITY_EX *)(v7 + 72));
      }
      if ( !v18 )
      {
        KiCopyAffinityEx(
          (struct _KAFFINITY_EX *)(v7 + 72),
          *((_WORD *)v7 + 37),
          (struct _KAFFINITY_EX *)&KeActiveProcessors);
      }
      started = KeStartProfile((ULONG_PTR)v7);
      if ( started >= 0 )
      {
        v3[6] = (__int64)v11;
        ++ExpCurrentProfileUsage;
        KeReleaseMutex(&ExpProfileStateMutex, 0);
        ObfDereferenceObject(v3);
        return 0;
      }
      else
      {
        KeReleaseMutex(&ExpProfileStateMutex, 0);
        MmUnlockPages(v8);
        ExFreePoolWithTag(v7, 0);
        ObfDereferenceObject(v3);
        return started;
      }
    }
    else
    {
      KeReleaseMutex(&ExpProfileStateMutex, 0);
      MmUnlockPages(v8);
      ExFreePoolWithTag(v7, 0);
      ObfDereferenceObject(v3);
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
