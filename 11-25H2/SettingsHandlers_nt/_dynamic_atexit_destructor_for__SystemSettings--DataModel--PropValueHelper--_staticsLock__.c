/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::PropValueHelper::_staticsLock__ @ 0x1802F5330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__SystemSettings::DataModel::PropValueHelper::_staticsLock__()
{
  DeleteCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
}
