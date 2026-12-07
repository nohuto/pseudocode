/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessStateWatcher__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_VoiceAccessStateWatcher__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_1803A2AE0,
    7,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)qword_1803A29E0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_VoiceAccessStateWatcher__);
}
