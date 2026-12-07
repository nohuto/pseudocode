/*
 * XREFs of ??_GFxRequestTimer@@QEAAPEAXI@Z
 * Callers:
 *     ?ClearFieldsForReuse@FxRequestBase@@QEAAXXZ
 *     ?CreateTimer@FxRequestBase@@QEAAJXZ
 * Callees:
 *     ??1MxTimer@@QEAA@XZ
 *     ??3FxStump@@SAXPEAX@Z
 */

FxRequestTimer *__fastcall FxRequestTimer::`scalar deleting destructor'(FxRequestTimer *this)
{
  MxTimer::~MxTimer(&this->Timer);
  FxStump::operator delete(this);
  return this;
}
