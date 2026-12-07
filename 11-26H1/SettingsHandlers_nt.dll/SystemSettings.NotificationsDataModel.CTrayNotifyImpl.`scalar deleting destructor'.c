/*
 * XREFs of ??_GCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::NotificationsDataModel::CTrayNotifyImpl *__fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl::~CTrayNotifyImpl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
