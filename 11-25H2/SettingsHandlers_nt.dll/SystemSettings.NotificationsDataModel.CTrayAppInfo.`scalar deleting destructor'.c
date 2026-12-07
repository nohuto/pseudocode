/*
 * XREFs of ??_GCTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::NotificationsDataModel::CTrayAppInfo *__fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayAppInfo::~CTrayAppInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
