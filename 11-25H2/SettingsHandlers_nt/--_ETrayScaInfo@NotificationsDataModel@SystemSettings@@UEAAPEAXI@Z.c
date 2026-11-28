/*
 * XREFs of ??_ETrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18011C570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18011C4E4 (--1TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::TrayScaInfo::~TrayScaInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
