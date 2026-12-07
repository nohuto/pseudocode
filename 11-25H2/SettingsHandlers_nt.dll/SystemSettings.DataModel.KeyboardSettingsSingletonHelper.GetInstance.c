/*
 * XREFs of ?GetInstance@KeyboardSettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ
 * Callers:
 *     ??0CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ??0?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::KeyboardSettingsSingletonHelper *SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance(
        void)
{
  if ( __TSS0__1__GetInstance_KeyboardSettingsSingletonHelper_DataModel_SystemSettings__SAAEAV234_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_KeyboardSettingsSingletonHelper_DataModel_SystemSettings__SAAEAV234_XZ_4HA);
    if ( __TSS0__1__GetInstance_KeyboardSettingsSingletonHelper_DataModel_SystemSettings__SAAEAV234_XZ_4HA == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>();
      `SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance'::`2'::s_instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(`SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance'::`2'::`dynamic atexit destructor for 's_instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_KeyboardSettingsSingletonHelper_DataModel_SystemSettings__SAAEAV234_XZ_4HA);
    }
  }
  return (struct SystemSettings::DataModel::KeyboardSettingsSingletonHelper *)&`SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance'::`2'::s_instance;
}
