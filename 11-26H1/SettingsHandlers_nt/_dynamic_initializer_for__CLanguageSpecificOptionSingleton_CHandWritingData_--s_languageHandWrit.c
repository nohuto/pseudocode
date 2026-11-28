/*
 * XREFs of _dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__ @ 0x180006A60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F588 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

int dynamic_initializer_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>(&CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton);
  qword_1803B5A38 = 0LL;
  CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton = (__int64)&CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vftable';
  InitializeSRWLock(&SRWLock);
  qword_1803B5A48 = 0LL;
  qword_1803B5A50 = 0LL;
  std::wstring::wstring(&unk_1803B5A58);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CLanguageSpecificOptionSingleton_CHandWritingData_::s_languageHandWritingSingleton__);
}
