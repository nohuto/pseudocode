/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierPerMonitorZoomRegistryWatcher__ @ 0x180005610
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z @ 0x18004B7AC (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierPerMonitorZoomRegistryWatcher__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&pData,
    L"Software\\Microsoft\\ScreenMagnifier\\PerMonitorZoom",
    1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierPerMonitorZoomRegistryWatcher__);
}
