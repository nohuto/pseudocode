/*
 * XREFs of ?InvokeStateful@FxPrePostCallback@@QEAAJPEAW4FxCxCallbackProgress@@W4FxCxCallbackCleanupAction@@@Z
 * Callers:
 *     ?Init@FxSelfManagedIoMachine@@KA?AW4FxSelfManagedIoStates@@PEAV1@PEAJPEAW4FxCxCallbackProgress@@@Z
 *     ?PnpPrepareHardware@FxPkgPnp@@IEAAJPEAEPEAW4FxCxCallbackProgress@@@Z
 *     ?PowerD0Starting@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerD0StartingPostHardwareEnabled@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerPolSleepingWakeWakeArrived@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolSleepingWakeWakeArrivedNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolTimerExpiredWakeCapableWakeArrived@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerWaking@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerWakingNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerWakingPostHardwareEnabledCommon@FxPkgPnp@@IEAA?AW4_WDF_DEVICE_POWER_STATE@@E@Z
 *     ?Restarting@FxSelfManagedIoMachine@@KA?AW4FxSelfManagedIoStates@@PEAV1@PEAJPEAW4FxCxCallbackProgress@@@Z
 * Callees:
 *     ?IssueCleanupCxCallbacks@FxPrePostCallback@@QEAAXPEAVFxDevice@@@Z
 *     ?IssuePostCxCallbacks@FxPrePostCallback@@QEAAJPEAVFxDevice@@@Z
 *     ?IssuePreCxCallbacksStateful@FxPrePostCallback@@QEAAJPEAVFxDevice@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxPrePostCallback::InvokeStateful(
        FxPrePostCallback *this,
        FxCxCallbackProgress *Progress,
        FxCxCallbackCleanupAction CleanupAction)
{
  FxCxCallbackProgress v4; // bp
  FxDevice *m_Device; // rsi
  int v8; // edi
  FxPrePostCallback *v10; // rcx

  v4 = FxCxCallbackProgressInitialized;
  if ( !this->m_PkgPnp->m_CompanionTarget
    || (v8 = ((__int64 (__fastcall *)(FxPrePostCallback *))this->InvokeCompanionCallback)(this), v8 >= 0) )
  {
    m_Device = this->m_PkgPnp->m_Device;
    if ( m_Device->m_CxDeviceInfoListHead.Flink == &m_Device->m_CxDeviceInfoListHead )
    {
      v8 = this->InvokeClient(this);
      v4 = (v8 >= 0) + 1;
      goto $exit_8;
    }
    v8 = FxPrePostCallback::IssuePreCxCallbacksStateful(this, this->m_PkgPnp->m_Device);
    v10 = this;
    if ( v8 < 0 )
    {
      goto LABEL_14;
    }
    v8 = this->InvokeClient(this);
    v4 = FxCxCallbackProgressClientCalled;
    if ( v8 >= 0 )
    {
      v4 = FxCxCallbackProgressClientSucceeded;
      v8 = FxPrePostCallback::IssuePostCxCallbacks(this, m_Device);
      goto $exit_8;
    }
    if ( CleanupAction == FxCxCleanupAfterPreOrClientFailure )
    {
      v10 = this;
LABEL_14:
      FxPrePostCallback::IssueCleanupCxCallbacks(v10, m_Device);
    }
  }
$exit_8:
  if ( Progress )
  {
    *Progress = v4;
  }
  return (unsigned int)v8;
}
