/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180007370
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x1800EA3E0 (--0-$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ.c)
 *     ??0?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A0AE0 (--0-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSetti.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>();
  qword_1803A8588 = 0LL;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  boost::shared_ptr<char const [0]>::shared_ptr<char const [0]>(&qword_1803A8598);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__);
}
