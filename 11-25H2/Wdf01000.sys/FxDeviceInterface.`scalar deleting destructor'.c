/*
 * XREFs of ??_GFxDeviceInterface@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxPkgPnp@@MEAA@XZ
 *     imp_WdfDeviceCreateDeviceInterface
 * Callees:
 *     ??1FxDeviceInterface@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxDeviceInterface *__fastcall FxDeviceInterface::`scalar deleting destructor'(FxDeviceInterface *this)
{
  FxDeviceInterface::~FxDeviceInterface(this);
  FxStump::operator delete(this);
  return this;
}
