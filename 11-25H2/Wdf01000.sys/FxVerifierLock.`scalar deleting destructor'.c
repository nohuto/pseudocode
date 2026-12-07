/*
 * XREFs of ??_GFxVerifierLock@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxCallbackMutexLock@@UEAA@XZ
 *     ??1FxCallbackSpinLock@@UEAA@XZ
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@E@Z
 * Callees:
 *     ??1FxVerifierLock@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxVerifierLock *__fastcall FxVerifierLock::`scalar deleting destructor'(FxVerifierLock *this)
{
  FxVerifierLock::~FxVerifierLock(this);
  FxStump::operator delete(this);
  return this;
}
