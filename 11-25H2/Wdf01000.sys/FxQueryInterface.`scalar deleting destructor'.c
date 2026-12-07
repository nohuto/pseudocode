/*
 * XREFs of ??_GFxQueryInterface@@QEAAPEAXI@Z
 * Callers:
 *     ?Dispose@FxPkgPnp@@MEAAEXZ
 *     imp_WdfDeviceAddQueryInterface
 * Callees:
 *     ??1FxQueryInterface@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxQueryInterface *__fastcall FxQueryInterface::`scalar deleting destructor'(FxQueryInterface *this)
{
  FxQueryInterface::~FxQueryInterface(this);
  FxStump::operator delete(this);
  return this;
}
