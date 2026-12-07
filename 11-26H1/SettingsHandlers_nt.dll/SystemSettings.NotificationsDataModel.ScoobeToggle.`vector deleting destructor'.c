/*
 * XREFs of ??_EScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::NotificationsDataModel::ScoobeToggle *__fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::ScoobeToggle::~ScoobeToggle(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
