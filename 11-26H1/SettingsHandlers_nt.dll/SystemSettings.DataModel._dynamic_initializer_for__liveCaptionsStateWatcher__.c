/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsStateWatcher__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsStateWatcher__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_1803A28C0,
    6,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)qword_1803A27C0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsStateWatcher__);
}
