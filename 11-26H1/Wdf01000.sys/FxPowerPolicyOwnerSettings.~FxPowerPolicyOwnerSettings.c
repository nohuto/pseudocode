/*
 * XREFs of ??1FxPowerPolicyOwnerSettings@@QEAA@XZ
 * Callers:
 *     ??1FxPowerPolicyMachine@@QEAA@XZ
 * Callees:
 *     ??1FxPowerIdleMachine@@QEAA@XZ
 *     ??1FxPoxInterface@@QEAA@XZ
 *     ??1IdleTimeoutManagement@@QEAA@XZ
 *     ??_GFxUsbIdleInfo@@QEAAPEAXI@Z
 *     ?CleanupPowerCallback@FxPowerPolicyOwnerSettings@@QEAAXXZ
 */

void __fastcall FxPowerPolicyOwnerSettings::~FxPowerPolicyOwnerSettings(FxPowerPolicyOwnerSettings *this)
{
  FxUsbIdleInfo *m_UsbIdle; // rcx

  FxPowerPolicyOwnerSettings::CleanupPowerCallback(this);
  m_UsbIdle = this->m_UsbIdle;
  if ( m_UsbIdle )
  {
    FxUsbIdleInfo::`scalar deleting destructor'(m_UsbIdle);
    this->m_UsbIdle = 0LL;
  }
  IdleTimeoutManagement::~IdleTimeoutManagement(&this->m_IdleSettings.m_TimeoutMgmt);
  FxPoxInterface::~FxPoxInterface(&this->m_PoxInterface);
  FxPowerIdleMachine::~FxPowerIdleMachine(&this->m_PowerIdleMachine);
}
