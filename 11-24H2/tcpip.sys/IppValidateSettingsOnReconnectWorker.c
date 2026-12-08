/*
 * XREFs of IppValidateSettingsOnReconnectWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 *     IppDetectGatewayReachability
 *     IppResetAutoConfiguredSettings
 *     McTemplateK0d_EtwWriteTransfer
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
 *     RtlReleaseReadLock
 */

void __fastcall IppValidateSettingsOnReconnectWorker(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM **Context)
{
  _IO_WORKITEM *v2; // rcx
  _IO_WORKITEM *v3; // rdi
  __int64 v4; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = *Context;
  v3 = Context[1];
  v4 = *((unsigned int *)Context + 4);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0;
  IoFreeWorkItem(v2);
  ExFreePoolWithTag(Context, 0);
  RtlAcquireReadLock((volatile signed __int32 *)v3 + 94, &v7);
  if ( (*((_BYTE *)v3 + 393) & 4) != 0 && *((_QWORD *)v3 + 10) == v4 )
  {
    RtlReleaseReadLock((__int64)v3 + 376, v7);
    if ( !IppDetectGatewayReachability(v3) )
    {
      RtlAcquireWriteLock((__int64)v3 + 376, &LockHandle);
      if ( (*((_BYTE *)v3 + 393) & 4) != 0 && *((_QWORD *)v3 + 10) == v4 )
      {
        if ( (unk_1402339CE & 2) != 0 )
        {
          McTemplateK0d_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_VALIDATE_SETTINGS_ON_RECONNECT,
            &MICROSOFT_TCPIP_PROVIDER,
            *((_DWORD *)v3 + 2));
        }
        IppResetAutoConfiguredSettings((__int64)v3, 0, 18);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    RtlReleaseReadLock((__int64)v3 + 376, v7);
  }
  IppDereferenceInterface(v3);
}
