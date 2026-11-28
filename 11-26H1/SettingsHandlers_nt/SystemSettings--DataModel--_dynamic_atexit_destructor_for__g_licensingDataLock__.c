/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_licensingDataLock__ @ 0x18028B6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_licensingDataLock__()
{
  DeleteCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
}
