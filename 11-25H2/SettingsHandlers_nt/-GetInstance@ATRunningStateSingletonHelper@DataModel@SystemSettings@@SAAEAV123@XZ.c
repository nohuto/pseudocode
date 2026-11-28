/*
 * XREFs of ?GetInstance@ATRunningStateSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800F0464
 * Callers:
 *     ??0CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EEFD8 (--0CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??1CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF468 (--1CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EFA90 (-DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x18005DD7C (atexit.c)
 *     _Init_thread_footer @ 0x180060F98 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180061000 (_Init_thread_header.c)
 *     ??0?$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EEB3C (--0-$CSingletonHelper@W4InboxATSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

// Hidden C++ exception states: #wind=1
struct SystemSettings::DataModel::ATRunningStateSingletonHelper *SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance(
        void)
{
  if ( dword_180432EA8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180432EA8);
    if ( dword_180432EA8 == -1 )
    {
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>::CSingletonHelper<enum SystemSettings::DataModel::InboxATSettings>();
      qword_180432EB0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CopilotHWKeyNotificationItem &>::`vftable';
      atexit(SystemSettings::DataModel::ATRunningStateSingletonHelper::GetInstance_::_2_::_dynamic_atexit_destructor_for__s_instance__);
      Init_thread_footer(&dword_180432EA8);
    }
  }
  return (struct SystemSettings::DataModel::ATRunningStateSingletonHelper *)&qword_180432EB0;
}
