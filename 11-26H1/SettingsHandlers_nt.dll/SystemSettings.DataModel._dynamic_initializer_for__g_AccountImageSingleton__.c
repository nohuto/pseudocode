/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>();
  qword_1803AAC88 = 0LL;
  SystemSettings::DataModel::g_AccountImageSingleton = &SystemSettings::DataModel::CAccountImageSingleton::`vftable';
  byte_1803AAC90 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__);
}
