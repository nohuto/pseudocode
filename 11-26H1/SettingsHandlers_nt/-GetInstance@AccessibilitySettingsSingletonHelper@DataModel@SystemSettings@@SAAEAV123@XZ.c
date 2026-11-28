/*
 * XREFs of ?GetInstance@AccessibilitySettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18004E14C
 * Callers:
 *     ??0CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B8B8 (--0CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BFDC (--1CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?SetIsUpdating@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NE@Z @ 0x18004FD70 (-SetIsUpdating@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NE@Z.c)
 * Callees:
 *     atexit @ 0x18000CEFC (atexit.c)
 *     _Init_thread_footer @ 0x1800113CC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180011434 (_Init_thread_header.c)
 *     ??0?$CSingletonHelper@W4AccessibilitySettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B684 (--0-$CSingletonHelper@W4AccessibilitySettings@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::AccessibilitySettingsSingletonHelper *SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance(
        void)
{
  if ( __TSS0__1__GetInstance_AccessibilitySettingsSingletonHelper_DataModel_SystemSettings__SAAEAV234_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_AccessibilitySettingsSingletonHelper_DataModel_SystemSettings__SAAEAV234_XZ_4HA);
    if ( __TSS0__1__GetInstance_AccessibilitySettingsSingletonHelper_DataModel_SystemSettings__SAAEAV234_XZ_4HA == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibilitySettings>::CSingletonHelper<enum SystemSettings::DataModel::AccessibilitySettings>();
      `SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance'::`2'::s_instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(`SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_AccessibilitySettingsSingletonHelper_DataModel_SystemSettings__SAAEAV234_XZ_4HA);
    }
  }
  return (struct SystemSettings::DataModel::AccessibilitySettingsSingletonHelper *)&`SystemSettings::DataModel::AccessibilitySettingsSingletonHelper::GetInstance'::`2'::s_instance;
}
