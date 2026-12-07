/*
 * XREFs of ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ
 * Callers:
 *     ??0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ
 *     ??1FixMsa@CDPDataModel@SystemSettings@@UEAA@XZ
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??0?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::CDPDataModel::CAccountFixSingleton *SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance(
        void)
{
  if ( dword_180433040 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180433040);
    if ( dword_180433040 == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>((__int64)&qword_180433050);
      qword_180433050 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(SystemSettings::CDPDataModel::CAccountFixSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__);
      Init_thread_footer(&dword_180433040);
    }
  }
  return (struct SystemSettings::CDPDataModel::CAccountFixSingleton *)&qword_180433050;
}
