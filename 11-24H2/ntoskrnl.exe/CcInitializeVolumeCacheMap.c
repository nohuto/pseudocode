/*
 * XREFs of CcInitializeVolumeCacheMap
 * Callers:
 *     CcInitializeCacheMapInternal
 * Callees:
 *     CcGetDeviceGuid
 *     CcQueueAsyncGetDeviceGuid
 *     CcSetupWatchForRegistryChanges
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireInStackQueuedSpinLock
 *     KeRcuReadLock
 *     KeRcuReadUnlock
 *     KeReleaseInStackQueuedSpinLock
 *     McGenEventRegister_EtwRegister
 *     McTemplateK0j_EtwWriteTransfer
 *     memset_0
 */

__int64 __fastcall CcInitializeVolumeCacheMap(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rbp
  char v3; // r12
  char v4; // r13
  __int64 v7; // rbp
  __int64 *i; // rax
  __int64 v9; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 *j; // rax
  __int64 *v15; // rsi
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1[2];
  v3 = 0;
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v2 )
  {
    v7 = *(_QWORD *)(v2 + 8);
  }
  else
  {
    v7 = a1[1];
  }
  KeRcuReadLock();
  for ( i = (__int64 *)CcVolumeCacheMapList; i != &CcVolumeCacheMapList; i = (__int64 *)*i )
  {
    v9 = (__int64)(i - 3);
    if ( *(i - 1) == v7 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v9 + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      KeRcuReadUnlock();
      goto LABEL_8;
    }
  }
  KeRcuReadUnlock();
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0xAC8uLL, 'mVcC');
  v9 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  *(_DWORD *)PoolWithTag = 180880120;
  PoolWithTag[1] = 1LL;
  PoolWithTag[2] = v7;
  v12 = PoolWithTag + 27;
  v12[1] = v12;
  *v12 = v12;
  *(_DWORD *)(v9 + 212) = _InterlockedIncrement(&CcNextVolumeId);
  memset_0((void *)(v9 + 248), 0, 0x4D0uLL);
  if ( *(_DWORD *)(v7 + 72) != 20 )
  {
    v13 = *(_QWORD *)(v9 + 232) - *(_QWORD *)&CPER_EMPTY_GUID.Data1;
    if ( !v13 )
    {
      v13 = *(_QWORD *)(v9 + 240) - *(_QWORD *)CPER_EMPTY_GUID.Data4;
    }
    if ( !v13 )
    {
      CcGetDeviceGuid((__int64)a1, (GUID *)(v9 + 232));
    }
  }
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  for ( j = (__int64 *)CcVolumeCacheMapList; j != &CcVolumeCacheMapList; j = (__int64 *)*j )
  {
    v15 = j - 3;
    if ( *(j - 1) == v7 )
    {
      if ( _InterlockedIncrement64(v15 + 1) <= 1 )
      {
        __fastfail(0xEu);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExFreePoolWithTag((PVOID)v9, 'mVcC');
      *a2 = (__int64)v15;
      return 0LL;
    }
  }
  v16 = (_QWORD *)qword_140F8F828;
  *(_QWORD *)(v9 + 24) = &CcVolumeCacheMapList;
  *(_QWORD *)(v9 + 32) = v16;
  *v16 = v9 + 24;
  qword_140F8F828 = v9 + 24;
  _InterlockedAdd64(&qword_140F8F608, 1uLL);
  if ( *(_DWORD *)(*(_QWORD *)(v9 + 16) + 72LL) != 20 )
  {
    v17 = *(_QWORD *)(v9 + 232) - *(_QWORD *)&CPER_EMPTY_GUID.Data1;
    if ( !v17 )
    {
      v17 = *(_QWORD *)(v9 + 240) - *(_QWORD *)CPER_EMPTY_GUID.Data4;
    }
    if ( !v17 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v9 + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v3 = 1;
    }
  }
  if ( !CcRegisterForContainerRestoreDone )
  {
    CcRegisterForContainerRestoreDone = 1;
    v4 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
  {
    CcQueueAsyncGetDeviceGuid(v9, a1);
  }
  if ( !CcRegistryWatchInitComplete )
  {
    CcSetupWatchForRegistryChanges();
  }
  if ( !CcEtwLoggingInitialized )
  {
    CcEtwLoggingInitialized = McGenEventRegister_EtwRegister(
                                (const GUID *)MS_KernelCc_Provider,
                                v18,
                                MS_KernelCc_Provider_Context,
                                MS_KernelCc_Provider_Context) >= 0;
  }
  if ( (Microsoft_Windows_Kernel_CacheEnableBits & 1) != 0 )
  {
    McTemplateK0j_EtwWriteTransfer(
      MS_KernelCc_Provider_Context,
      (const EVENT_DESCRIPTOR *)CcEvt_VolumeCacheMap_Init,
      v19,
      v9 + 232);
  }
  if ( v4 && !(_BYTE)dword_140FC621C )
  {
    CcContainerRestoreWorkItem.Parameter = 0LL;
    CcContainerRestoreWorkItem.List.Flink = 0LL;
    CcContainerRestoreWorkItem.WorkerRoutine = (void (__fastcall *)(void *))CcRegisterForContainerRestore;
    ExQueueWorkItem(&CcContainerRestoreWorkItem, DelayedWorkQueue);
  }
LABEL_8:
  *a2 = v9;
  return 0LL;
}
