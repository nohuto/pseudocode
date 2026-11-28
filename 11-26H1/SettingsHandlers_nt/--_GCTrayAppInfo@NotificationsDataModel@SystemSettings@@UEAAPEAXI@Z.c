/*
 * XREFs of ??_GCTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C7BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C7B10 (--1CTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayAppInfo *__fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayAppInfo::~CTrayAppInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
