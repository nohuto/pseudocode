/*
 * XREFs of ExNotifyWithProcessing
 * Callers:
 *     ExRebootSystemForRecovery
 *     HvlPhase2Initialize
 *     KiDynamicProcessorAddNotification
 *     PnpNotifyEarlyLaunchImageLoad
 *     PnpNotifyEarlyLaunchStatusUpdate
 *     PoNotifySystemTimeSet
 *     SepImageVerificationCallbackWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopUmpoMessageCallback
 */

void __fastcall ExNotifyWithProcessing(__int64 a1, void *a2, void *a3, _QWORD *a4)
{
  _QWORD *v4; // rsi
  KSPIN_LOCK *v8; // r12
  KIRQL v9; // al
  _QWORD *v10; // rbx
  KIRQL v11; // bp
  __int64 v12; // rdx
  void *v13; // rcx
  int v14; // eax
  bool v15; // zf

  if ( a1 )
  {
    v4 = (_QWORD *)(a1 + 16);
    if ( (_QWORD *)*v4 != v4 )
    {
      v8 = (KSPIN_LOCK *)(a1 + 8);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 8));
      v10 = (_QWORD *)*v4;
      v11 = v9;
      if ( v9 == 2 )
      {
        while ( v10 != v4 )
        {
          if ( a4 && *a4 )
          {
            guard_dispatch_icall_no_overrides(v10[4], a2, a3, a4[2], a4[3]);
          }
          guard_dispatch_icall_no_overrides(v10[4], a2, a3);
          if ( a4 && a4[1] )
          {
            guard_dispatch_icall_no_overrides(v10[4], a2, a3, a4[2], a4[3]);
          }
          v10 = (_QWORD *)*v10;
        }
      }
      else
      {
        while ( v10 != v4 )
        {
          if ( !*((_BYTE *)v10 + 44) )
          {
            ++*((_DWORD *)v10 + 10);
            KeReleaseSpinLock(v8, v11);
            if ( a4 && *a4 )
            {
              guard_dispatch_icall_no_overrides(v10[4], a2, a3, a4[2], a4[3]);
            }
            v13 = (void *)v10[4];
            if ( (void (__fastcall *)(PVOID, PVOID, PVOID))v10[3] == PopUmpoMessageCallback )
            {
              PopUmpoMessageCallback(v13, a2, a3);
            }
            else
            {
              guard_dispatch_icall_no_overrides((__int64)v13, a2, a3);
            }
            if ( a4 && a4[1] )
            {
              guard_dispatch_icall_no_overrides(v10[4], a2, a3, a4[2], a4[3]);
            }
            v11 = KeAcquireSpinLockRaiseToDpc(v8);
            v14 = *((_DWORD *)v10 + 10) - 1;
            v15 = *((_BYTE *)v10 + 44) == 0;
            *((_DWORD *)v10 + 10) = v14;
            if ( !v15 && !v14 )
            {
              KeSetEvent(&ExpCallbackEvent, 0, 0);
            }
          }
          v10 = (_QWORD *)*v10;
        }
      }
      KxReleaseSpinLock((volatile signed __int64 *)v8);
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = v11;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
      }
      __writecr8(v11);
    }
  }
}
