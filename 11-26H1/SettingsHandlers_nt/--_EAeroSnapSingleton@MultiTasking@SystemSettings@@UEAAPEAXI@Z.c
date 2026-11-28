/*
 * XREFs of ??_EAeroSnapSingleton@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801E36F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C5DCC (--1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::AeroSnapSingleton *__fastcall SystemSettings::MultiTasking::AeroSnapSingleton::`vector deleting destructor'(
        SystemSettings::MultiTasking::AeroSnapSingleton *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton::~CTraySettingsSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
