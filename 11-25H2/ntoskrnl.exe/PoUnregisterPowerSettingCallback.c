/*
 * XREFs of PoUnregisterPowerSettingCallback
 * Callers:
 *     PopModernStandbyNotificationInit
 *     SSHSupportUnregisterPowerSettingCallback
 *     TtmCleanupCurrentSession
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     PopUnregisterPowerSettingCallback
 */

NTSTATUS __stdcall PoUnregisterPowerSettingCallback(PVOID Handle)
{
  NTSTATUS v1; // edi

  v1 = 0;
  if ( !Handle || *((_DWORD *)Handle + 4) != 1952797520 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ExAcquireFastMutex(&PopSettingLock);
  if ( !*((_BYTE *)Handle + 33) && !*((_BYTE *)Handle + 32) && *(PVOID *)Handle != Handle )
  {
    if ( *((_QWORD *)Handle + 3) )
    {
      if ( *((struct _KTHREAD **)Handle + 3) == KeGetCurrentThread() )
      {
        *((_BYTE *)Handle + 32) = 1;
        goto LABEL_8;
      }
      *((_BYTE *)Handle + 33) = 1;
      while ( *((_QWORD *)Handle + 3) )
      {
        KeReleaseGuardedMutex(&PopSettingLock);
        KeWaitForSingleObject(&PopPowerSettingCallbackReturned, Executive, 0, 0, 0LL);
        KeResetEvent(&PopPowerSettingCallbackReturned);
        ExAcquireFastMutex(&PopSettingLock);
      }
      *((_BYTE *)Handle + 33) = 0;
    }
    PopUnregisterPowerSettingCallback(Handle);
    goto LABEL_8;
  }
  v1 = STATUS_INVALID_PARAMETER;
LABEL_8:
  KeReleaseGuardedMutex(&PopSettingLock);
  return v1;
}
