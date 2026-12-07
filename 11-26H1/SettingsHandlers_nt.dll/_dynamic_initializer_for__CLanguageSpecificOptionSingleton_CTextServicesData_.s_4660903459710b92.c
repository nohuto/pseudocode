/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton);
  qword_1803B5B68 = 0LL;
  CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  InitializeSRWLock(&stru_1803B5B70);
  qword_1803B5B78 = 0LL;
  qword_1803B5B80 = 0LL;
  std::wstring::wstring(qword_1803B5B88);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CTextServicesData_::s_languageTextServicesSingleton__);
}
