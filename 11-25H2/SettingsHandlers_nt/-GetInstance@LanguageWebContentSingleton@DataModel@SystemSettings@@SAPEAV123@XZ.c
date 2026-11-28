/*
 * XREFs of ?GetInstance@LanguageWebContentSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180152D08
 * Callers:
 *     ??0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180152A6C (--0CLanguageWebContentControlSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CLanguageWebContentControlSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180152B04 (--1CLanguageWebContentControlSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?SetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180152E90 (-SetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003D3C8 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     atexit @ 0x18005DD7C (atexit.c)
 *     _Init_thread_footer @ 0x180060F98 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180061000 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::LanguageWebContentSingleton *SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance(
        void)
{
  if ( __TSS0__1__GetInstance_LanguageWebContentSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_LanguageWebContentSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA);
    if ( __TSS0__1__GetInstance_LanguageWebContentSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&`SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance'::`2'::s_instance);
      `SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance'::`2'::s_instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(`SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_LanguageWebContentSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA);
    }
  }
  return (struct SystemSettings::DataModel::LanguageWebContentSingleton *)&`SystemSettings::DataModel::LanguageWebContentSingleton::GetInstance'::`2'::s_instance;
}
