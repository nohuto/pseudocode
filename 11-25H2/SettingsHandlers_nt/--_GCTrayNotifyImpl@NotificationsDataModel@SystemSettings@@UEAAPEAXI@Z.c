/*
 * XREFs of ??_GCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18011F340
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x18011F0F8 (--1CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayNotifyImpl *__fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::~CTrayNotifyImpl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
