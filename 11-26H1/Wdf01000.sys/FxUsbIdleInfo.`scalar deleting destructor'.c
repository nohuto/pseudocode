/*
 * XREFs of ??_GFxUsbIdleInfo@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPowerPolicyOwnerSettings@@QEAA@XZ
 *     ?InitUsbSS@FxPowerPolicyMachine@@QEAAJXZ
 * Callees:
 *     ??1FxAutoIrp@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxUsbIdleInfo *__fastcall FxUsbIdleInfo::`scalar deleting destructor'(FxUsbIdleInfo *this)
{
  FxAutoIrp::~FxAutoIrp(&this->m_IdleIrp);
  FxStump::operator delete(this);
  return this;
}
