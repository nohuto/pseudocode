/*
 * XREFs of ??_ETrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::TrayScaInfo::~TrayScaInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
