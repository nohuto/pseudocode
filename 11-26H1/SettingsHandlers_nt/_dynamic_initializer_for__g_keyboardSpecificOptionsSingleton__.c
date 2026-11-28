/*
 * XREFs of _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__ @ 0x1800065C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CC58C (--0-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::CSingletonHelper<enum KeyboardSpecificOptionsNotification>();
  g_keyboardSpecificOptionsSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__);
}
