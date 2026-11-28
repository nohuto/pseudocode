/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x1800073C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A2E24 (--0-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@System.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>();
  qword_1803A8698 = 0LL;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__);
}
