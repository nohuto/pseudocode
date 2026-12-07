/*
 * XREFs of CcRegisterExternalCacheEx
 * Callers:
 *     <none>
 * Callees:
 *     CcAddExternalCacheToVolumeEx
 *     CcScheduleLazyWriteScan
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 */

NTSTATUS CcRegisterExternalCacheEx(
        PFILE_OBJECT FileObject,
        PEXTERNAL_CACHE_CALLBACK_EX Callback,
        PVOID *ExternalCacheContext)
{
  NTSTATUS v6; // ebx
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rdi
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( FileObject )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !CcInitializationComplete )
  {
    KeBugCheckEx(0x34u, 0x24CBuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  if ( CcEnablePerVolumeLazyWriter )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x50uLL, 'CEcC');
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = Callback;
      v6 = CcAddExternalCacheToVolumeEx((__int64)PoolWithTag);
      if ( v6 < 0 )
      {
        *ExternalCacheContext = 0LL;
        ExFreePoolWithTag(v8, 'CEcC');
      }
      else
      {
        v9 = v8[9] + 1016LL;
        v10 = *(_QWORD *)(*((_QWORD *)qword_140E30108 + ***(unsigned __int16 ***)(v8[8] + 8LL)) + 18512LL);
        *(_QWORD *)(v9 + 40) = 0LL;
        *(_QWORD *)(v9 + 16) = v10 >> 2;
        *(_QWORD *)(v9 + 8) = v10 >> 2;
        *(_QWORD *)v9 = v10 >> 2;
        *(_QWORD *)(v9 + 32) = 10 * v10;
        *(_DWORD *)(v9 + 48) = 10;
        *(_DWORD *)(v9 + 24) = (v10 >> 3) + (v10 >> 4);
        *ExternalCacheContext = v8;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8[8] + 768LL), &LockHandle);
        CcScheduleLazyWriteScan((_BYTE *)v8[8], (_BYTE *)v8[9], 1, 0);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    else
    {
      *ExternalCacheContext = 0LL;
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    *ExternalCacheContext = 0LL;
    return STATUS_NOT_SUPPORTED;
  }
  return v6;
}
