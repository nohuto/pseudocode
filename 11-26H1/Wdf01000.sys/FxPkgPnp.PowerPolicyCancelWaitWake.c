/*
 * XREFs of ?PowerPolicyCancelWaitWake@FxPkgPnp@@IEAAEXZ
 * Callers:
 *     ?PowerPolCancelingWakeForSystemSleep@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolIoPresentArmed@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolSleepingWakeCancelWakeNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolSleepingWakePowerDownFailed@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolStoppingCancelWake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolStoppingDisarmWakeCancelWake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolSystemWakeDeviceWakeEnabled@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolSystemWakeDeviceWakeEnabledNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolSystemWakeDeviceWakeInterruptFired@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolSystemWakeDeviceWakeInterruptFiredNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolTimerExpiredWakeCapableCancelWake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolTimerExpiredWakeCapablePowerDownFailedCancelWake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolTimerExpiredWakeCapableWakeInterruptArrived@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolWaitingArmedWakeInterruptFired@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callees:
 *     ?CompletePowerRequest@FxPkgPnp@@IEAAJPEAVFxIrp@@J@Z
 *     ?PowerIndicateWaitWakeStatus@FxPkgPnp@@QEAAEJ@Z
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 */

char __fastcall FxPkgPnp::PowerPolicyCancelWaitWake(FxPkgPnp *this)
{
  _IRP *_a1; // rsi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned __int8 FxVerboseOn; // al
  BOOLEAN v5; // al
  _FX_DRIVER_GLOBALS *v6; // rcx
  char v7; // di
  FxIrp irp; // [rsp+50h] [rbp+8h] BYREF

  if ( this->m_SharedPower.m_WaitWakeOwner )
  {
    return FxPkgPnp::PowerIndicateWaitWakeStatus(this, -1073741536);
  }
  _a1 = (_IRP *)_InterlockedExchange64((volatile __int64 *)&this->m_SharedPower, 0LL);
  m_Globals = this->m_Globals;
  FxVerboseOn = m_Globals->FxVerboseOn;
  if ( _a1 )
  {
    irp.m_Irp = _a1;
    if ( FxVerboseOn )
    {
      WPP_IFR_SF_q(m_Globals, 5u, 0xCu, 0x2Cu, WPP_PowerPolicyStateMachine_cpp_Traceguids, _a1);
    }
    v5 = IoCancelIrp(_a1);
    v6 = this->m_Globals;
    if ( v6->FxVerboseOn )
    {
      WPP_IFR_SF_qd(v6, 5u, 0xCu, 0x2Du, WPP_PowerPolicyStateMachine_cpp_Traceguids, _a1, v5);
    }
    v7 = 1;
    if ( _InterlockedExchange(&this->m_PowerPolicyMachine.m_Owner->m_WaitWakeCancelCompletionOwnership, 1) == 1 )
    {
      FxPkgPnp::CompletePowerRequest(this, &irp, _a1->IoStatus.Status);
    }
  }
  else
  {
    if ( FxVerboseOn )
    {
      WPP_IFR_SF_(m_Globals, 5u, 0xCu, 0x2Eu, WPP_PowerPolicyStateMachine_cpp_Traceguids);
    }
    return 0;
  }
  return v7;
}
