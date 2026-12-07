/*
 * XREFs of W32AttachToProcessAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe___
 * Callees:
 *     ?DeviceCDROMNotifyWorker@@YAJPEAU_TARGET_DEVICE_CUSTOM_NOTIFICATION@@PEAU_CDROM_NOTIFY@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_82531b96f4d8e0c7a8ac13a418b054fe_(
        PRKPROCESS PROCESS,
        __int64 a2)
{
  int v4; // ebx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v4 = PsAcquireProcessExitSynchronization();
  if ( v4 >= 0 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    v4 = DeviceCDROMNotifyWorker(*(struct _TARGET_DEVICE_CUSTOM_NOTIFICATION **)a2, *(struct _CDROM_NOTIFY **)(a2 + 8));
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v4;
}
