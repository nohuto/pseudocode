/*
 * XREFs of ??_EScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801177B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x180117720 (--1ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::ScoobeToggle *__fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        char a2)
{
  SystemSettings::NotificationsDataModel::ScoobeToggle::~ScoobeToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
