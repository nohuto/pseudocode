/*
 * XREFs of CcGetDeviceGuidAsync
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CcDecrementVolumeUseCountWithDelete
 *     CcGetDeviceGuid
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

void __fastcall CcGetDeviceGuidAsync(__int64 *P)
{
  __int64 v2; // rcx
  NTSTATUS DeviceGuid; // eax
  __int64 v4; // rbx
  void *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  GUID v9; // [rsp+38h] [rbp-20h] BYREF

  v2 = P[1];
  v9 = 0LL;
  DeviceGuid = CcGetDeviceGuid(v2, &v9);
  v4 = *P;
  v5 = (void *)P[1];
  if ( DeviceGuid >= 0 )
  {
    v6 = *(_QWORD *)(v4 + 232) - *(_QWORD *)&CPER_EMPTY_GUID.Data1;
    if ( !v6 )
    {
      v6 = *(_QWORD *)(v4 + 240) - *(_QWORD *)CPER_EMPTY_GUID.Data4;
    }
    if ( !v6 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
      v7 = *(_QWORD *)(v4 + 232) - *(_QWORD *)&CPER_EMPTY_GUID.Data1;
      if ( !v7 )
      {
        v7 = *(_QWORD *)(v4 + 240) - *(_QWORD *)CPER_EMPTY_GUID.Data4;
      }
      if ( !v7 )
      {
        *(GUID *)(v4 + 232) = v9;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  CcDecrementVolumeUseCountWithDelete(v4);
  ObfDereferenceObjectWithTag(v5, 'tlfD');
  ExFreePoolWithTag(P, 'eTcC');
}
