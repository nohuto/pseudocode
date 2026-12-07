/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierStateWatcher__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierStateWatcher__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_1803A3E50,
    1,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)&unk_1803A3D50);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierStateWatcher__);
}
