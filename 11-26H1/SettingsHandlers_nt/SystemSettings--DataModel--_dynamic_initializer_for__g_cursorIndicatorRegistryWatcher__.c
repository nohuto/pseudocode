/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__ @ 0x180004A90
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z @ 0x18004B7AC (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_1803A25A0,
    L"Software\\Microsoft\\Accessibility\\CursorIndicator",
    0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__);
}
