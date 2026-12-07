/*
 * XREFs of ExNotifyCallback
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     KiFilterFiberContext
 *     NtNotifyChangeSession
 *     NtPowerInformation
 *     PnprLockPagesForReplace
 *     PnprUnlockPagesForReplace
 *     PopBroadcastLegacyLidSwitchChangeCallback
 *     PopDispatchAcDcCallback
 *     PopDispatchCallback
 *     PopNotifyCallbacksPreSleep
 *     PopUnlockAfterSleepWorker
 *     SLSendPolicyChangeNotifications
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     PopUmpoMessageCallback
 */

void __stdcall ExNotifyCallback(PVOID CallbackObject, PVOID Argument1, PVOID Argument2)
{
  _QWORD *v3; // rdi
  KSPIN_LOCK *v6; // rbp
  KIRQL v7; // al
  _QWORD *v8; // rbx
  KIRQL v9; // si
  void *v10; // rcx
  int v11; // eax
  bool v12; // zf

  if ( CallbackObject )
  {
    v3 = (char *)CallbackObject + 16;
    if ( (_QWORD *)*v3 != v3 )
    {
      v6 = (KSPIN_LOCK *)((char *)CallbackObject + 8);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)CallbackObject + 1);
      v8 = (_QWORD *)*v3;
      v9 = v7;
      if ( v7 == 2 )
      {
        while ( v8 != v3 )
        {
          guard_dispatch_icall_no_overrides(v8[4], Argument1, Argument2);
          v8 = (_QWORD *)*v8;
        }
      }
      else
      {
        while ( v8 != v3 )
        {
          if ( !*((_BYTE *)v8 + 44) )
          {
            ++*((_DWORD *)v8 + 10);
            KeReleaseSpinLock(v6, v9);
            v10 = (void *)v8[4];
            if ( (void (__fastcall *)(PVOID, PVOID, PVOID))v8[3] == PopUmpoMessageCallback )
            {
              PopUmpoMessageCallback(v10, Argument1, Argument2);
            }
            else
            {
              guard_dispatch_icall_no_overrides((__int64)v10, Argument1, Argument2);
            }
            v9 = KeAcquireSpinLockRaiseToDpc(v6);
            v11 = *((_DWORD *)v8 + 10) - 1;
            v12 = *((_BYTE *)v8 + 44) == 0;
            *((_DWORD *)v8 + 10) = v11;
            if ( !v12 && !v11 )
            {
              KeSetEvent(&ExpCallbackEvent, 0, 0);
            }
          }
          v8 = (_QWORD *)*v8;
        }
      }
      KeReleaseSpinLock(v6, v9);
    }
  }
}
