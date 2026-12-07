/*
 * XREFs of ??_GFxFilteredStartContext@@QEAAPEAXI@Z
 * Callers:
 *     ?_PnpFilteredStartDeviceCompletionRoutine@FxPkgFdo@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?PnpSendStartDeviceDownTheStackOverload@FxPkgFdo@@EEAAEXZ
 * Callees:
 *     ??1FxFilteredStartContext@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxFilteredStartContext *__fastcall FxFilteredStartContext::`scalar deleting destructor'(FxFilteredStartContext *this)
{
  FxFilteredStartContext::~FxFilteredStartContext(this);
  FxStump::operator delete(this);
  return this;
}
