/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x180005640
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z @ 0x18004B7AC (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_1803A3D50,
    L"Software\\Microsoft\\ScreenMagnifier",
    0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__);
}
