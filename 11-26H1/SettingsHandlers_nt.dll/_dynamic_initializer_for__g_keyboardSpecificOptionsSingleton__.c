/*
 * XREFs of _dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__g_keyboardSpecificOptionsSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::CSingletonHelper<enum KeyboardSpecificOptionsNotification>();
  g_keyboardSpecificOptionsSingleton = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_keyboardSpecificOptionsSingleton__);
}
