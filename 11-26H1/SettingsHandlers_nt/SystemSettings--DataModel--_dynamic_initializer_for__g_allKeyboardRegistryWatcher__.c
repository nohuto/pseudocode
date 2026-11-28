/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__ @ 0x180004EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z @ 0x18004B7AC (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG_N@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_1803A37B0,
    L"Control Panel\\Accessibility",
    0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__);
}
