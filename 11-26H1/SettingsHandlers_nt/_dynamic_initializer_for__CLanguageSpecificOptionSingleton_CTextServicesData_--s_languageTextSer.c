/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__ @ 0x180006B60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(&CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton);
  qword_1803B5B68 = 0LL;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  InitializeSRWLock(&stru_1803B5B70);
  qword_1803B5B78 = 0LL;
  qword_1803B5B80 = 0LL;
  std::wstring::wstring(&unk_1803B5B88);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__);
}
