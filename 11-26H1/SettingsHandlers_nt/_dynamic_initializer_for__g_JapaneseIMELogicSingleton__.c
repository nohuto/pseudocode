/*
 * XREFs of _dynamic_initializer_for__g_JapaneseIMELogicSingleton__ @ 0x1800067E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F93DC (--0-$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_JapaneseIMELogicSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::CSingletonHelper<IMENotification>();
  qword_1803A7508 = 0LL;
  g_JapaneseIMELogicSingleton = (__int64)&CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_JapaneseIMELogicSingleton__);
}
