/*
 * XREFs of IppValidateSettingsOnReconnectWorker @ 0x14011D1D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IppDetectGatewayReachability @ 0x140096E28 (IppDetectGatewayReachability.c)
 *     IppResetAutoConfiguredSettings @ 0x14009CAB4 (IppResetAutoConfiguredSettings.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140126730 (McTemplateK0d_EtwWriteTransfer.c)
 */

void __fastcall IppValidateSettingsOnReconnectWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM **Context)
{
  struct _IO_WORKITEM *v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = *Context;
  v3 = (__int64)Context[1];
  v4 = *((unsigned int *)Context + 4);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  IoFreeWorkItem(v2);
  ExFreePoolWithTag(Context, 0);
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 376), &v7);
  if ( (*(_BYTE *)(v3 + 393) & 4) != 0 && *(_QWORD *)(v3 + 80) == v4 )
  {
    RtlReleaseReadLock(v3 + 376, v7);
    if ( !IppDetectGatewayReachability((_QWORD *)v3) )
    {
      RtlAcquireWriteLock(v3 + 376, &LockHandle);
      if ( (*(_BYTE *)(v3 + 393) & 4) != 0 && *(_QWORD *)(v3 + 80) == v4 )
      {
        if ( (byte_1402339CE & 2) != 0 )
          McTemplateK0d_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_VALIDATE_SETTINGS_ON_RECONNECT,
            &MICROSOFT_TCPIP_PROVIDER,
            *(unsigned int *)(v3 + 8),
            LockHandle.LockQueue.Next);
        IppResetAutoConfiguredSettings(v3);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    RtlReleaseReadLock(v3 + 376, v7);
  }
  IppDereferenceInterface((PVOID)v3);
}
