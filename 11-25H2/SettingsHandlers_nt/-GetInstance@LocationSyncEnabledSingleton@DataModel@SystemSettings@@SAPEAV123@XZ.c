/*
 * XREFs of ?GetInstance@LocationSyncEnabledSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18024E5FC
 * Callers:
 *     ??0CFindMyDeviceUsageInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x18024CF98 (--0CFindMyDeviceUsageInformation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLocationSyncEnabledSetting2@DataModel@SystemSettings@@QEAA@XZ @ 0x18024D238 (--0CLocationSyncEnabledSetting2@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAA@XZ @ 0x18024D38C (--1CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ @ 0x18024D5D8 (--1CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?SetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18024F9E0 (-SetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003D3C8 (--0-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemS.c)
 *     atexit @ 0x18005DD7C (atexit.c)
 *     _Init_thread_footer @ 0x180060F98 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180061000 (_Init_thread_header.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::LocationSyncEnabledSingleton *SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance(
        void)
{
  if ( __TSS0__1__GetInstance_LocationSyncEnabledSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_LocationSyncEnabledSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA);
    if ( __TSS0__1__GetInstance_LocationSyncEnabledSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&`SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance'::`2'::s_instance);
      `SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance'::`2'::s_instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(`SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_LocationSyncEnabledSingleton_DataModel_SystemSettings__SAPEAV234_XZ_4HA);
    }
  }
  return (struct SystemSettings::DataModel::LocationSyncEnabledSingleton *)&`SystemSettings::DataModel::LocationSyncEnabledSingleton::GetInstance'::`2'::s_instance;
}
