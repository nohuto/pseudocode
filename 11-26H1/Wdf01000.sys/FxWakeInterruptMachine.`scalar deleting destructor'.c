/*
 * XREFs of ??_GFxWakeInterruptMachine@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPoxInterface@@QEAA@XZ
 *     ?CreateDevicePowerRequirementMachine@FxPoxInterface@@QEAAJXZ
 *     ?CreateWakeInterruptMachine@FxInterrupt@@QEAAJXZ
 *     ?DeleteObject@FxInterrupt@@UEAAXXZ
 * Callees:
 *     ??1FxThreadedEventQueue@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxDevicePwrRequirementMachine *__fastcall FxWakeInterruptMachine::`scalar deleting destructor'(
        FxDevicePwrRequirementMachine *this)
{
  FxThreadedEventQueue::~FxThreadedEventQueue((FxWorkItemEventQueue *)this);
  FxStump::operator delete(this);
  return this;
}
