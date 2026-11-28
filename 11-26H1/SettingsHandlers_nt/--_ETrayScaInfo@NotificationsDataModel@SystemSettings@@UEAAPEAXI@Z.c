/*
 * XREFs of ??_ETrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C2E70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C2DD4 (--1TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  SystemSettings::NotificationsDataModel::TrayScaInfo::~TrayScaInfo(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
