/*
 * XREFs of ?EnqueueEvent@StateMachineEngineImpl@StateMachineEngine@SmFx@@QEAAXG@Z
 * Callers:
 *     ??1NdisWdfIdle@@QEAA@XZ
 *     ?ndisWdfNotifyDevicePower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 *     ?UpdateIdleCondition@NdisWdfIdle@@QEAAXW4_NDIS_IDLE_CONDITION@@@Z
 *     ndisDispatchRequest
 *     ndisWdfIdleTimerFired
 * Callees:
 *     ?EnqueueEventWithDisposition@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAA_NG@Z
 *     ?LogEventEnqueue@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXG@Z
 *     ?ProcessEventQueue@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXXZ
 *     ?SetRunningDetails@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXE_N@Z
 */

void __fastcall SmFx::StateMachineEngine::StateMachineEngineImpl::EnqueueEvent(
        SmFx::StateMachineEngine::StateMachineEngineImpl *this,
        unsigned __int16 a2)
{
  KIRQL v4; // si
  int v5; // eax
  bool v6; // di
  SmFx::StateMachineEngine::StateMachineEngineImpl *v7; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)this + 125);
  *((_BYTE *)this + 1009) = v4;
  v5 = *((_DWORD *)this + 248);
  if ( v5 == 5 )
  {
    if ( a2 == *((_WORD *)this + 440) )
    {
      SmFx::StateMachineEngine::StateMachineEngineImpl::LogEventEnqueue(this, a2);
      *((_WORD *)this + 440) = 0;
      goto LABEL_5;
    }
    v6 = 0;
  }
  else
  {
    v6 = v5 == 1;
  }
  if ( !SmFx::StateMachineEngine::StateMachineEngineImpl::EnqueueEventWithDisposition(this, a2) )
  {
    return;
  }
  if ( !v6 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)this + 125, *((_BYTE *)this + 1009));
    return;
  }
LABEL_5:
  SmFx::StateMachineEngine::StateMachineEngineImpl::SetRunningDetails(this, v4, 0);
  SmFx::StateMachineEngine::StateMachineEngineImpl::ProcessEventQueue(v7);
}
