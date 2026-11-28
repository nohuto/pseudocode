/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardSingleton__ @ 0x1800087E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A8430 (--0-$CSingletonHelper@W4TouchKeyboardNotification@Personalization@SystemSettings@@@DataModel@Sys.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_touchKeyboardSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardNotification>();
  byte_1803A9DF0 = 1;
  xmmword_1803A9E00 = 0LL;
  SystemSettings::Personalization::g_touchKeyboardSingleton = &SystemSettings::Personalization::TouchKeyboardSingleton::`vftable';
  xmmword_1803A9E10 = 0LL;
  byte_1803A9DEC = 0;
  qword_1803A9DF8 = 0LL;
  *(_WORD *)&word_1803A9E20 = 0;
  word_1803A9E28 = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__);
}
