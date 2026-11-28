/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_magnifierVoicesSingleton__ @ 0x1800122F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CF1E0 (--0CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_magnifierVoicesSingleton__(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *a1)
{
  SystemSettings::DataModel::CMagnifierVoicesSingleton::CMagnifierVoicesSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_magnifierVoicesSingleton__);
}
